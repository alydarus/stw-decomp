#!/usr/bin/env python3
"""linkcheck.py - check that every symbol an exact function refers to is the one the DOL really uses.

verify.py masks the fields the linker fills in (branch targets, address halves, small-data offsets), so a function can
be "exact" while it calls the wrong function or names the wrong data label. A real link (the PC port) uses the names,
so this tool compiles every exact source (same compiler and options as verify.py, -j parallel, no windows), reads each
relocation inside each function, resolves the symbol to an address and compares it with the address the DOL encodes in
that instruction (bl/b offset, lis+addi/lwz/... halves, r13/r2 small-data offsets).

  python tools/linkcheck.py -j 3                      all exact functions
  python tools/linkcheck.py 8007faf4 80100018         some functions
  python tools/linkcheck.py --file src/game/...c      one source (names of other files then resolve through functions.csv)
Use it after changing a call, a declaration or a class name: verify.py alone does not see a wrong link target.
  options: --out report.tsv (every wrong / unresolved / conflict line), --md summary.md

How a symbol is resolved:
  _SDA_BASE_ / _SDA2_BASE_: the linker's values. A function: this object's own definition; else the symbol a compiled
  exact source defines; else its symbol or name in data/functions.csv; else an address in the name
  (fn_80123456, FUN_.., D_.., lbl_..); else the name agreed by all references (see below).
  data in the same object: skipped here, tools/constcheck.py compares it (counted as "local data").
  other data without an address in its name: every reference in every exact function gives the DOL address; one
  address for all references = resolved; references that disagree with the majority are reported as "conflict".
Results: ok / wrong (the name resolves to another address than the DOL uses; the DOL's function is suggested) /
unresolved (no address can be given to the name, or the DOL field cannot be decoded alone) / conflict.
  duplicate: one global name stands for several DOL addresses - functions defined twice (weak copies too), data that
  sources define or declare for different addresses, a vtable of two unrelated classes called `D1`. A real link keeps
  one of them, so the others go wrong. Give each its own name, or `static` when every file has its own copy.
Exit code 1 when anything is wrong or duplicate. --selftest checks the searches for duplicate and undefined names (no disc, no compiler).

  --undef: also list every reference to a code address whose symbol NO compiled source defines as a global (it was
  resolved only through functions.csv, the address in its name, or because all references agree). verify.py and the checks above accept these, but a
  real link (the PC port) fails on them. Typical case: a C file calls fn_8014904c while the callee's source is C++ and
  defines it as __ct__4NameFv. A label that an assembly function exports (`entry name`) counts as defined. Each line says what the target's own source defines instead (C++ name, other C name,
  a file-local static, or nothing because the address is inside another function). "static" lines come from SDK
  files (OSContext, DVD, Pad, CARD, GXFifo, THPDec, MSL ...) that are recorded as several rows, each with its own copy
  of the file: the original function is static, so the reference is right and resolves once the file is linked as one
  unit. Do not make such a function global for this check. With --undef the exit code is 1
  also when such references exist."""
import argparse, collections, csv, os, re, shlex, struct, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor
from elftools.elf.elffile import ELFFile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import verify  # noqa: E402

REPO = verify.REPO
SDA = {13: 0x8047fc80, 2: 0x80482300, 0: 0}       # small-data base registers (set at 8000332c..80003338)
LINKER = {'_SDA_BASE_': SDA[13], '_SDA2_BASE_': SDA[2]}   # symbols the linker defines
TEXT = []                                        # code sections of the DOL (filled in main)
HIDDEN = 0x08000000                              # CREATE_NO_WINDOW
DATA_SECS = ('.rodata', '.sdata2', '.sbss2', '.sdata', '.data', '.sbss', '.bss', '.ctors', '.dtors')
KINDS = {10: 'call', 11: 'branch14', 1: 'addr32', 4: 'lo', 5: 'hi', 6: 'ha', 109: 'sda21'}


def addr_in(name):
    """address written in a plain name (fn_80123456, D_80123456, lbl_.., name_80123456); in a C++ name only the part
    before the first '__' counts (foo__11Fe_8011f53cFv names a class, not the address of foo)"""
    name = name.lstrip('_').split('__')[0]
    m = re.search(r'(?<![0-9a-fA-F])(8[0-4][0-9a-fA-F]{6})(?![0-9a-fA-F])', name)
    return int(m.group(1), 16) if m else None


def sx16(v): return v - 0x10000 if v & 0x8000 else v


def compile_hidden(mwcc, wine, ver, src, flags, out):
    """verify.compile_file, but the compiler never opens a window"""
    exe = os.path.join(mwcc, ver, 'mwcceppc.exe')
    if not os.path.isfile(exe): return 1, 'missing compiler ' + exe
    cmd = ([wine] if wine else []) + [exe] + shlex.split(flags) + ['-i', os.path.dirname(src), '-i', os.path.join(REPO, 'include'), '-c', src, '-o', out]
    r = subprocess.run(cmd, cwd=os.path.join(mwcc, ver), capture_output=True, text=True, stdin=subprocess.DEVNULL,
                       creationflags=HIDDEN if os.name == 'nt' else 0)
    return r.returncode, r.stdout + r.stderr


class Index:
    """functions.csv: name/symbol -> addresses"""
    def __init__(self, rows):
        self.by = collections.defaultdict(set); self.src = {}; self.start = {}
        for r in rows:
            a = int(r['addr'], 16)
            self.start[a] = r
            for n in {r['name'], r['symbol']} - {''}:
                self.by[n].add(a); self.src[(r['source'], n)] = a
        self.starts = sorted(self.start)

    def at(self, a):
        """'name' of the function starting at a, or 'name+off' of the one containing it"""
        import bisect
        i = bisect.bisect_right(self.starts, a) - 1
        if i < 0: return '?'
        s = self.starts[i]; r = self.start[s]
        if a == s: return r['symbol'] or r['name']
        if a < s + int(r['size_words']) * 4: return '%s+0x%x' % (r['symbol'] or r['name'], a - s)
        return '?'


def scan(dol, idx, mwcc, wine, src, ver, flags, rows):
    """compile one source; [(row addr, offset, kind, symbol, addend, how, expected addr or None, dol addr or None, dol field, note)]"""
    out = []
    with tempfile.TemporaryDirectory() as tmp:
        obj = os.path.join(tmp, 'o.o')
        rc, log = compile_hidden(mwcc, wine, ver, os.path.join(REPO, src), flags, obj)
        if rc != 0 or not os.path.exists(obj):
            return [(r['addr'], 0, 'compile', '', 0, 'failed', None, None, ' '.join(log.split())[:200]) for r in rows]
        funcs = verify.extract(obj)
        with open(obj, 'rb') as f:
            e = ELFFile(f)
            secs = list(e.iter_sections())
            syms = list(e.get_section_by_name('.symtab').iter_symbols())
            textidx = {i for i, s in enumerate(secs) if s.name.startswith('.text')}
            syms_bind = {s.name: s['st_info']['bind'] for s in syms if s['st_info']['type'] == 'STT_FUNC'}
            fsyms = [(s.name, s['st_shndx'], s['st_value'], s['st_size']) for s in syms
                     if s['st_info']['type'] == 'STT_FUNC' and s['st_shndx'] in textidx and s['st_size']]
            # labels an assembly function exports with `entry` (_savefpr_25, __RAS_OSDisableInterrupts_begin): a link finds them
            labels = [(s.name, s['st_shndx'], s['st_value']) for s in syms if s.name and s['st_info']['type'] == 'STT_NOTYPE'
                      and s['st_info']['bind'] == 'STB_GLOBAL' and s['st_shndx'] in textidx]
            rels = collections.defaultdict(list)
            for s in secs:
                if s['sh_type'] in ('SHT_RELA', 'SHT_REL') and s['sh_info'] in textidx:
                    for r in s.iter_relocations():
                        rels[s['sh_info']].append((r['r_offset'], r['r_info_type'], r['r_info_sym'], r.entry.get('r_addend', 0)))
    done = set()
    for row in rows:
        size = int(row['size_words']) * 4
        n = verify.pick(funcs, row['symbol'] or row['name'], row['addr'], size)
        if n is None:
            out.append((row['addr'], 0, 'missing', '', 0, 'failed', None, None, 'function not found in object')); continue
        cb, cm = funcs[n]; start = int(row['addr'], 16)
        if len(cb) > size:
            start = verify.find_whole(dol, cb, cm, start, size)
            if start is None:
                out.append((row['addr'], 0, 'missing', '', 0, 'failed', None, None, 'fragment not placed')); continue
        if (n, start) in done: continue
        done.add((n, start))
        out.append((row['addr'], 0, 'func', n, start, 'def', syms_bind.get(n, 'STB_GLOBAL'), None, n))
        fs = [x for x in fsyms if x[0] == n]
        if not fs: continue
        _, shn, v, sz = fs[0]
        for ln, lshn, lv in labels:
            if lshn == shn and v <= lv < v + sz: out.append((row['addr'], lv - v, 'label', ln, start + lv - v, 'def', 'STB_GLOBAL', None, n))
        mine = sorted((o, t, si, ad) for o, t, si, ad in rels[shn] if v <= o < v + sz)
        ha = {}
        for o, t, si, ad in mine:
            if t in (5, 6): ha[(si, ad)] = (t, struct.unpack('>I', dol.read(start + (o & ~3) - v, 4))[0] & 0xFFFF)
        for o, t, si, ad in mine:
            P = start + (o & ~3) - v
            w = struct.unpack('>I', dol.read(P, 4))[0]
            s = syms[si]; name = s.name; shndx = s['st_shndx']; styp = s['st_info']['type']
            kind = KINDS.get(t, 'type%d' % t)
            # the address the DOL uses (None when one field alone does not give it)
            if t == 10: d = (P + (((w & 0x03FFFFFC) ^ 0x02000000) - 0x02000000)) & 0xFFFFFFFF; fld = d
            elif t == 11: d = (P + sx16(w & 0xFFFC)) & 0xFFFFFFFF; fld = d
            elif t == 1: d = w; fld = w
            elif t == 109:
                ra = (w >> 16) & 0x1F
                d = (SDA[ra] + sx16(w & 0xFFFF)) & 0xFFFFFFFF if ra in SDA else None; fld = w & 0x1FFFFF
            elif t == 4:
                fld = w & 0xFFFF
                hk, hv = ha.get((si, ad), (0, None))         # lis + addi/lwz.. (ha) or lis + ori (hi)
                d = (((hv << 16) + (sx16(fld) if hk == 6 else fld)) & 0xFFFFFFFF) if hv is not None else None
            elif t in (5, 6): fld = w & 0xFFFF; d = None
            else: fld = w; d = None
            # same-object data is left to constcheck; a function of this object is named by its compiled symbol
            sec = secs[shndx].name if isinstance(shndx, int) and 0 < shndx < len(secs) else ''
            local = ''
            if styp == 'STT_SECTION' or sec:
                if sec.startswith('.text'):
                    tgt = [x for x in fsyms if x[1] == shndx and x[2] <= (ad if styp == 'STT_SECTION' else s['st_value']) < x[2] + x[3]]
                    if styp == 'STT_SECTION' and tgt: name, ad = tgt[0][0], ad - tgt[0][2]
                    local = 'func' if tgt else 'data'
                else: local = 'gdata' if styp != 'STT_SECTION' and s['st_info']['bind'] != 'STB_LOCAL' else 'data'
            out.append((row['addr'], P - start, kind, name, ad, local, d, fld, n))
    return out


def collect(refs):
    """what the compiled objects define: (global function name -> DOL addresses, (source, name) -> address,
    DOL address -> file-local function names, global or weak function name -> {(DOL address, source)})"""
    gdef = collections.defaultdict(set); ldef = {}; sdef = collections.defaultdict(set); strong = collections.defaultdict(set)
    for src, ra, off, kind, name, ad, how, bind, fld, fn in refs:
        if how == 'def':
            ldef[(src, name)] = ad
            if bind != 'STB_LOCAL': gdef[name].add(ad); strong[name].add((ad, src))
            else: sdef[ad].add(name)
    return gdef, ldef, sdef, strong


def duplicates(strong, recs):
    """global names that stand for more than one DOL address: name -> sorted [(address, source)]. Functions count by
    their definition, data by every reference (own definition or extern) whose address the DOL gives."""
    at = collections.defaultdict(set)
    for name, defs in strong.items(): at[name] |= defs
    for src, ra, off, kind, name, ad, how, S, d, fld, fn in recs:
        if d is not None and how in ('gdata', 'consensus'): at[name].add(((d - ad) & 0xFFFFFFFF, src))
    return {n: sorted(v) for n, v in at.items() if len({x[0] for x in v}) > 1}


def selftest():
    refs = [('a.c', '80001000', 0, 'func', 'twice', 0x80001000, 'def', 'STB_GLOBAL', None, 'twice'),
            ('b.c', '80002000', 0, 'func', 'twice', 0x80002000, 'def', 'STB_GLOBAL', None, 'twice'),
            ('c.cpp', '80003000', 0, 'func', 'weak', 0x80003000, 'def', 'STB_WEAK', None, 'weak'),
            ('d.cpp', '80004000', 0, 'func', 'weak', 0x80004000, 'def', 'STB_WEAK', None, 'weak'),
            ('a.c', '80005000', 0, 'func', 'own', 0x80005000, 'def', 'STB_LOCAL', None, 'own'),
            ('b.c', '80006000', 0, 'func', 'own', 0x80006000, 'def', 'STB_LOCAL', None, 'own'),
            ('a.c', '80007000', 0, 'func', 'once', 0x80007000, 'def', 'STB_GLOBAL', None, 'once'),
            ('b.c', '80007000', 0, 'func', 'once', 0x80007000, 'def', 'STB_GLOBAL', None, 'once'),
            ('a.c', '80008000', 4, 'label', 'entry_1', 0x80008004, 'def', 'STB_GLOBAL', None, 'outer')]   # label inside a function
    data = lambda src, name, ad, how, d: (src, '80001000', 0, 'lo', name, ad, how, None, d, 0, 'f')
    recs = [data('a.c', 'g1', 0, 'gdata', 0x80400000), data('b.c', 'g1', 0, 'consensus', 0x80400010),     # defined / extern
            data('a.cpp', '__vt__2D1', 0, 'consensus', 0x80300000), data('b.cpp', '__vt__2D1', 0, 'consensus', 0x80301000),
            data('a.c', 'table', 0, 'gdata', 0x80400100), data('b.c', 'table', 8, 'consensus', 0x80400108),   # same place
            data('a.c', 'copy', 0, 'data', 0x80400200), data('b.c', 'copy', 0, 'data', 0x80400300),           # file-local
            data('a.c', 'half', 0, 'consensus', None), data('b.c', 'half', 0, 'consensus', 0x80400400)]
    got = sorted(duplicates(collect(refs)[3], recs))
    want = ['__vt__2D1', 'g1', 'twice', 'weak']
    print('selftest %s: duplicates found %s' % ('PASS' if got == want else 'FAIL, expected %s' % want, got))
    text = [(0x80003100, 0x80300000)]
    cases = [('call', 'consensus', 0x80007fb4, True),       # a guessed C++ name in no table: only the callers agree on its address
             ('call', 'functions.csv', 0x80007fb4, True), ('call', 'name', 0x80007fb4, True), ('call', 'consensus', None, True),
             ('lo', 'consensus', 0x80007fb4, True),         # address of a function
             ('lo', 'consensus', 0x80400000, False), ('lo', 'consensus', None, False),       # data
             ('call', 'defined by a source', 0x80007fb4, False), ('call', 'this object', 0x80007fb4, False), ('sda21', 'linker', 0x80400000, False)]
    bad = [c for c in cases if undefined_ref(c[0], c[1], c[2], text) != c[3]]
    if undefined_ref('call', 'consensus', 0x80007fb4, text, own=True): bad.append('own weak copy')
    if collect(refs)[0].get('entry_1') != {0x80008004}: bad.append('exported label')
    print('selftest %s: undefined code names, %d cases' % ('FAIL %s' % bad if bad else 'PASS', len(cases) + 2))
    return 0 if got == want and not bad else 1


def undefined_ref(kind, how, d, text, own=False):
    """True for a reference to code whose name no compiled source defines as a global, however the name got its address
    (functions.csv, an address in the name, or only the agreement of all references: 'consensus'). own: the object that
    makes the reference has its own (weak) copy of the function, for example an inline member; a link finds that one"""
    if own and how == 'consensus': return False
    return how in ('functions.csv', 'name', 'consensus') and (kind == 'call' or (d is not None and any(x <= d < y for x, y in text)))


def field_of(kind, a, P):
    if kind == 'ha': return ((a + 0x8000) >> 16) & 0xFFFF
    if kind == 'hi': return (a >> 16) & 0xFFFF
    if kind == 'lo': return a & 0xFFFF
    return None


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addrs', nargs='*'); ap.add_argument('--file'); ap.add_argument('-j', type=int, default=3)
    ap.add_argument('--out'); ap.add_argument('--md')
    ap.add_argument('--undef', action='store_true', help='report references to code symbols that no compiled source defines')
    ap.add_argument('--selftest', action='store_true', help='check the searches for duplicate and undefined names on made-up input')
    a = ap.parse_args()
    if a.selftest: sys.exit(selftest())
    allrows = [r for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv')))]
    idx = Index(allrows)
    rows = [r for r in allrows if r['status'] == 'exact']
    if a.addrs: want = {x.lower().replace('0x', '') for x in a.addrs}; rows = [r for r in rows if r['addr'] in want]
    elif a.file: f = a.file.replace(chr(92), '/'); rows = [r for r in rows if r['source'] == f]
    mwcc, dolp, wine = verify.settings()
    dol = verify.Dol(dolp)
    h = struct.unpack('>18I18I18I', dol.b[:0xd8])
    TEXT.extend((h[18 + i], h[18 + i] + h[36 + i]) for i in range(7) if h[36 + i])
    groups = collections.defaultdict(list)
    for r in rows: groups[(r['source'], r['compiler'], r['flags'])].append(r)
    refs = []

    def run(item):
        (src, ver, flags), rs = item
        return [(src,) + x for x in scan(dol, idx, mwcc, wine, src, ver, flags, rs)]
    with ThreadPoolExecutor(max_workers=max(1, a.j)) as ex:
        for i, res in enumerate(ex.map(run, sorted(groups.items()))):
            refs += res
            if (i + 1) % 500 == 0: print('  %d/%d sources' % (i + 1, len(groups)), flush=True)

    # an address list or --file: compile the called sources too, so that --undef knows every name they define
    extra = []
    if a.undef and (a.addrs or a.file):
        have = {r[0] for r in refs}; g0 = collect(refs)[0]; more = collections.defaultdict(list)
        need = {idx.start[t]['source'] for t in ((x[8] - x[5]) & 0xFFFFFFFF for x in refs if x[6] not in ('def', 'failed') and x[8] is not None and x[4] not in g0)
                if t in idx.start and idx.start[t]['status'] == 'exact'} - have
        for r in allrows:
            if r['source'] in need: more[(r['source'], r['compiler'], r['flags'])].append(r)
        with ThreadPoolExecutor(max_workers=max(1, a.j)) as ex:
            for res in ex.map(run, sorted(more.items())): extra += [x for x in res if x[6] == 'def']
    gdef, ldef, sdef, strong = collect(refs + extra)
    defat = {}                                       # DOL address -> the name the compiled source gives it
    for (src, name), ad in ldef.items(): defat.setdefault(ad, set()).add(name)

    def resolve(src, kind, name, local, d, ad):
        """(how, address or set of addresses or None)"""
        if name in LINKER: return 'linker', LINKER[name]
        if local == 'func' and (src, name) in ldef: return 'this object', ldef[(src, name)]
        isdata = kind != 'call' and d is not None and not any(x <= d < y for x, y in TEXT)
        if name in gdef: return 'defined by a source', gdef[name]
        if isdata and addr_in(name) is None: return 'consensus', None      # data named like some function (g1, s2 ...)
        if name in idx.by: return 'functions.csv', idx.by[name]
        if addr_in(name) is not None: return 'name', addr_in(name)
        return 'consensus', None

    owned = {(x[0], x[4]) for x in refs if x[6] == 'func'}
    recs = []
    for src, ra, off, kind, name, ad, local, d, fld, fn in refs:
        if local in ('def', 'failed', 'data', 'gdata'): recs.append((src, ra, off, kind, name, ad, local, None, d, fld, fn)); continue
        how, S = resolve(src, kind, name, local, d, ad)
        recs.append((src, ra, off, kind, name, ad, how, S, d, fld, fn))

    # consensus for data names that carry no address: DOL address - addend, over every full-address reference
    votes = collections.defaultdict(collections.Counter)
    for src, ra, off, kind, name, ad, how, S, d, fld, fn in recs:
        if how == 'consensus' and d is not None: votes[name][(d - ad) & 0xFFFFFFFF] += 1
    agreed = {}
    for name, c in votes.items():
        top = c.most_common(2)
        if len(top) == 1 or top[0][1] > top[1][1]: agreed[name] = top[0][0]

    res = collections.Counter(); bykind = collections.defaultdict(collections.Counter); lines = []
    funcs_checked = set()
    for src, ra, off, kind, name, ad, how, S, d, fld, fn in recs:
        if how == 'def': funcs_checked.add(ra); continue
        if how == 'failed':
            res['failed'] += 1; lines.append(('failed', ra, src, 0, kind, name, ad, '', '', fld, '')); continue
        if how in ('data', 'gdata'): res['local-data'] += 1; continue
        if how == 'consensus':
            if name not in agreed:
                st = 'conflict' if name in votes else 'unresolved'
                res[st] += 1; bykind[st][kind] += 1
                lines.append((st, ra, src, off, kind, name, ad, '', '%08x' % d if d is not None else 'field %x' % fld,
                              'references disagree: ' + ' '.join('%08x x%d' % kv for kv in votes[name].most_common(4)) if st == 'conflict' else 'no address for this name', how))
                continue
            S = agreed[name]
        cands = S if isinstance(S, set) else {S}
        if a.undef and undefined_ref(kind, how, d, TEXT, (src, name) in owned):
            tgt = (d - ad) & 0xFFFFFFFF if d is not None else (min(cands) if len(cands) == 1 else None)
            g = sorted(n for n, v in gdef.items() if tgt in v) if tgt is not None else []
            if g: why = ('C++ ' if any('__' in n.lstrip('_') for n in g) else 'C ') + '/'.join(g)
            elif tgt in sdef: why = 'static ' + '/'.join(sorted(sdef[tgt]))
            else: why = 'none (inside %s)' % idx.at(tgt) if tgt is not None else 'none'
            res['undefined'] += 1; bykind['undefined']['cpp' if why.startswith('C++') else why.split()[0].lower()] += 1
            lines.append(('undefined', ra, src, off, kind, name, ad, '%08x' % tgt if tgt is not None else '', '%08x' % d if d is not None else 'field %x' % fld, 'target defines: ' + why, how))
        if d is not None: good = (d - ad) & 0xFFFFFFFF in cands; exp = (d - ad) & 0xFFFFFFFF if good else min(cands)
        else:
            exp = min(cands) if len(cands) == 1 else None
            f = field_of(kind, (exp + ad) & 0xFFFFFFFF, 0) if exp is not None else None
            if f is None:
                res['unresolved'] += 1; bykind['unresolved'][kind] += 1
                lines.append(('unresolved', ra, src, off, kind, name, ad, ' '.join('%08x' % x for x in sorted(cands)), 'field %x' % fld, 'field alone does not give the address', how)); continue
            good = f == fld
        res['relocs'] += 1
        if good: res['ok'] += 1; continue
        st = 'conflict' if how == 'consensus' else 'wrong'
        res[st] += 1; bykind[st][kind] += 1
        dol_at = ('/'.join(sorted(defat[d])) if d in defat else idx.at(d)) if d is not None else 'field %x' % fld
        lines.append((st, ra, src, off, kind, name, ad, ' '.join('%08x' % x for x in sorted(cands)), '%08x' % d if d is not None else 'field %x' % fld, 'DOL: ' + dol_at, how))
    total = sum(v for k, v in res.items() if k not in ('relocs', 'ok', 'failed', 'local-data', 'undefined', 'duplicate')) + res['ok'] + res['local-data']
    summary = ['| item | count |', '|---|---|', '| functions checked | %d |' % len(funcs_checked),
               '| relocations checked (all, incl. same-object data) | %d |' % total,
               '| ok | %d |' % res['ok'], '| same-object data (left to constcheck) | %d |' % res['local-data'],
               '| wrong | %d |' % res['wrong'], '| conflict (data name, references disagree) | %d |' % res['conflict'],
               '| unresolved | %d |' % res['unresolved'], '| compile/placement failures | %d |' % res['failed']]
    for name, defs in sorted(duplicates(strong, recs).items()):
        n = len({x[0] for x in defs}); res['duplicate'] += 1
        for ad, src in defs: lines.append(('duplicate', '%08x' % ad, src, 0, 'def', name, 0, '', '', 'stands for %d addresses' % n, 'def'))
    summary.append('| duplicate (one global name, several addresses) | %d |' % res['duplicate'])
    if a.undef: summary.append('| undefined code symbol (--undef; a real link fails) | %d |' % res['undefined'])
    for st in ('wrong', 'conflict', 'unresolved', 'undefined'):
        if bykind[st]: summary.append('| %s by kind | %s |' % (st, ', '.join('%s %d' % kv for kv in sorted(bykind[st].items()))))
    print('\n'.join(summary))
    lines.sort(key=lambda x: (x[0], x[1], x[3]))
    for x in lines:
        if x[0] == 'duplicate': print('DUPLICATE %s: %s [%s]' % (x[5], x[1], x[2]))
        if x[0] == 'undefined': print('UNDEF %s +%x %s %s -> %s, %s [%s]' % (x[1], x[3], x[4], x[5], x[7], x[9], x[2]))
        if x[0] == 'wrong': print('WRONG %s +%x %s %s%s: name -> %s (%s), DOL -> %s (%s) [%s]' % (x[1], x[3], x[4], x[5], '+%d' % x[6] if x[6] else '', x[7], x[10], x[8], x[9], x[2]))
    if a.out:
        with open(a.out, 'w', newline='') as fh:
            w = csv.writer(fh, delimiter='\t')
            w.writerow(['status', 'func', 'source', 'offset', 'kind', 'symbol', 'addend', 'name_addr', 'dol_addr', 'note', 'resolved_by'])
            for x in lines: w.writerow(x[:3] + ('%x' % x[3],) + x[4:])
    if a.md:
        with open(a.md, 'w') as fh: fh.write('\n'.join(summary) + '\n')
    sys.exit(1 if res['wrong'] or res['duplicate'] or (a.undef and res['undefined']) else 0)


if __name__ == '__main__': main()
