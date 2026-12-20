#!/usr/bin/env python3
"""verify.py - compile matched sources and compare them byte-for-byte with the game's DOL.

  python tools/verify.py 8008e1e4 80100018      check specific functions (hex addresses)
  python tools/verify.py --file src/game/...c   check every function whose source is that file
  python tools/verify.py --sample 200           check a random sample of exact functions
  python tools/verify.py --all                  check every exact function (slow: one compile per source file)
  python tools/verify.py --src my.c 80123456    try your own file against one DOL function (size from functions.csv);
        add --compiler 1.2.5n / --flags "..." to change the defaults (GC 2.7, the game's usual options)
  python tools/verify.py --src my.c 80123456 --diff   also print both versions side by side, marking OP / REG lines

Settings come from tools/config.ini (copy config.example.ini) or the environment variables
STW_MWCC_DIR and STW_DOL. Needs Python 3.8+ and pyelftools (pip install pyelftools).

A function passes when the compiled code has the same length as the DOL function and every 32-bit word is
equal after masking the fields that the linker fills in (relocated branch targets, address halves, small-data offsets).
A row that is only a piece of a compiled function (the symbol map cut it at an internal label) passes when the whole
compiled function matches the DOL at the one place that covers the row.
The data behind those fields is compared too (tools/constcheck.py): a text, constant, starting value or table defined in
the source that clearly differs from the DOL is a failure; one that cannot be decided is only shown as a note.
"""
import argparse, configparser, csv, os, random, shlex, struct, subprocess, sys, tempfile
from elftools.elf.elffile import ELFFile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import constcheck  # noqa: E402

# the options most game code was built with (the per-function options in functions.csv are authoritative)
GAME_FLAGS = '-proc gekko -nodefaults -fp hard -sdata 8 -sdata2 8 -fp_contract on -use_lmw_stmw on -Cpp_exceptions off -enum int -RTTI off -O4,s -relax_pointers -str pool'
HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(HERE)



def settings():
    cfg = configparser.ConfigParser()
    cfg.read(os.path.join(HERE, 'config.ini'))
    g = cfg['paths'] if cfg.has_section('paths') else {}
    mwcc = os.environ.get('STW_MWCC_DIR') or g.get('mwcc_dir', '')
    dol = os.environ.get('STW_DOL') or g.get('dol', '')
    wine = os.environ.get('STW_WINE') or g.get('wine', '')
    if not mwcc or not os.path.isdir(mwcc): sys.exit('set mwcc_dir in tools/config.ini (or STW_MWCC_DIR): folder holding 2.7/, 1.2.5n/ ... with mwcceppc.exe')
    if not dol or not os.path.isfile(dol): sys.exit('set dol in tools/config.ini (or STW_DOL): path to your main.dol')
    return mwcc, dol, wine


class Dol:
    def __init__(self, path):
        self.b = open(path, 'rb').read()
        h = struct.unpack('>18I18I18I', self.b[:0xd8])
        self.secs = [(h[i], h[18 + i], h[36 + i]) for i in range(18) if h[i] and h[36 + i]]   # (file offset, address, size)

    def read(self, addr, n):
        for off, a, sz in self.secs:
            if a <= addr and addr + n <= a + sz:
                return self.b[off + addr - a: off + addr - a + n]
        raise ValueError('address %08x not in the DOL' % addr)


def reloc_mask(t):
    if t in (2, 10): return 0x03FFFFFC          # 24-bit branch / address
    if t in (7, 8, 9, 11, 12, 13): return 0xFFFC  # 14-bit branch
    if t in (3, 4, 5, 6): return 0xFFFF          # 16-bit address halves
    if t == 109: return 0x001FFFFF               # EMB_SDA21: base register + offset
    return 0xFFFFFFFF


def extract(obj):
    """{symbol: (code bytes with relocated fields zeroed, mask bytes)} for every function in .text"""
    with open(obj, 'rb') as f:
        elf = ELFFile(f)
        text = elf.get_section_by_name('.text')
        if text is None: return {}
        data = bytearray(text.data()); mask = bytearray(len(data))
        rel = elf.get_section_by_name('.rela.text') or elf.get_section_by_name('.rel.text')
        if rel is not None:
            for r in rel.iter_relocations():
                off = r['r_offset'] & ~3
                if off + 4 > len(data): continue
                m = reloc_mask(r['r_info_type'])
                w = struct.unpack('>I', bytes(data[off:off + 4]))[0]
                data[off:off + 4] = struct.pack('>I', w & ~m & 0xFFFFFFFF)
                mask[off:off + 4] = struct.pack('>I', m)
        out = {}
        tidx = elf.get_section_index('.text')
        for s in elf.get_section_by_name('.symtab').iter_symbols():
            if s['st_shndx'] == tidx and s['st_info']['type'] == 'STT_FUNC' and s['st_size'] > 0:
                a, n = s['st_value'], s['st_size']
                out[s.name] = (bytes(data[a:a + n]), bytes(mask[a:a + n]))
        return out


def compile_file(mwcc, wine, ver, src, flags, out):
    exe = os.path.join(mwcc, ver, 'mwcceppc.exe')
    if not os.path.isfile(exe): return 1, 'missing compiler ' + exe
    cmd = ([wine] if wine else []) + [exe] + shlex.split(flags) + ['-i', os.path.dirname(src), '-i', os.path.join(REPO, 'include'), '-c', src, '-o', out]
    r = subprocess.run(cmd, cwd=os.path.join(mwcc, ver), capture_output=True, text=True, stdin=subprocess.DEVNULL)
    return r.returncode, r.stdout + r.stderr


def pick(funcs, sym, addr, size):
    if sym in funcs: return sym
    c = [n for n in funcs if n.startswith(sym + '__')] or [n for n in funcs if addr in n] or [n for n in funcs if len(funcs[n][0]) == size]
    return c[0] if c else None


def words_differ(cb, ref, cm, i):
    c, r, m = (struct.unpack('>I', x[i:i + 4])[0] for x in (cb, ref, cm))
    return (c & ~m) != (r & ~m)


def find_whole(dol, cb, cm, a, size):
    """DOL address where the whole compiled function (cb) matches and covers the piece a..a+size, if exactly one does"""
    hits = []
    for start in range(a + size - len(cb), a + 1, 4):
        try: ref = dol.read(start, len(cb))
        except ValueError: continue
        if not any(words_differ(cb, ref, cm, i) for i in range(0, len(cb), 4)): hits.append(start)
    return hits[0] if len(hits) == 1 else None


def check(dol, funcs, row):
    addr = row['addr']; size = int(row['size_words']) * 4
    n = pick(funcs, row['symbol'] or row['name'], addr, size)
    if n is None: return False, 'function not found in object'
    cb, cm = funcs[n]
    ref = dol.read(int(addr, 16), size)
    if len(cb) > size:
        # fragment row: the symbol map cut one function of this source (e.g. Reset, __save_fpr) at internal labels, so the
        # row is a piece of it. It passes only if the WHOLE compiled function matches the DOL at exactly one start that
        # covers the row; the row is then the slice at offset = row - start.
        start = find_whole(dol, cb, cm, int(addr, 16), size)
        if start is not None:
            return True, '%s+%x: piece of the whole function at %08x (%d words, 0 differ)' % (n, int(addr, 16) - start, start, len(cb) // 4)
    if len(cb) != size: return False, '%s: %d words, DOL has %d' % (n, len(cb) // 4, size // 4)
    bad = 0
    for i in range(0, size, 4):
        c, r, m = (struct.unpack('>I', x[i:i + 4])[0] for x in (cb, ref, cm))
        if (c & ~m) != (r & ~m): bad += 1
    return bad == 0, '%s: %d/%d words differ' % (n, bad, size // 4)


def check_values(dol, obj, row):
    """(errors, notes): the stored values a function with matching instructions reaches, compared with the DOL"""
    constcheck.load(dol.b)
    try: return constcheck.problems(constcheck.check(obj, int(row['addr'], 16), int(row['size_words']) * 4, row['symbol'] or row['name']))
    except Exception as e: return [], ['stored values could not be checked: %r' % e]


def check_all(dol, funcs, obj, row):
    """(ok, message, notes): instructions, then the stored values behind them"""
    good, msg = check(dol, funcs, row)
    if not good: return good, msg, []
    n = pick(funcs, row['symbol'] or row['name'], row['addr'], int(row['size_words']) * 4)
    if len(funcs[n][0]) > int(row['size_words']) * 4:     # fragment row: check the stored values of the whole function
        start = find_whole(dol, funcs[n][0], funcs[n][1], int(row['addr'], 16), int(row['size_words']) * 4)
        row = dict(row, addr='%08x' % start, size_words=str(len(funcs[n][0]) // 4), symbol=n)
    err, notes = check_values(dol, obj, row)
    if err: return False, msg + '; wrong stored value: ' + '; '.join(err), notes
    return True, msg, notes


def disasm(words, base):
    """[(mnemonic, operands)] for big-endian PowerPC words; capstone if installed, else raw hex."""
    try:
        import capstone
        md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)
    except Exception:
        md = None
    out = []
    for i, w in enumerate(words):
        ins = next(md.disasm(struct.pack('>I', w), base + 4 * i), None) if md else None
        if ins is None:
            op = w >> 26
            out.append(('ps/op%d' % op if op == 4 else '.word', '0x%08x' % w))
        else:
            out.append((ins.mnemonic, ins.op_str))
    return out


def show_diff(cb, cm, ref, base):
    """print the DOL and the compiled function side by side; mark OP / REG differences and say if it is only order"""
    import difflib, re
    n = min(len(cb), len(ref)) // 4
    cw = [struct.unpack('>I', cb[i:i + 4])[0] for i in range(0, len(cb), 4)]
    mw = [struct.unpack('>I', cm[i:i + 4])[0] for i in range(0, len(cm), 4)]
    rw = [struct.unpack('>I', ref[i:i + 4])[0] for i in range(0, len(ref), 4)]
    mine, dol = disasm(cw, base), disasm(rw, base)
    # relocated fields (call targets, address halves, small-data offsets) are filled in by the linker: compare masked
    def key(ins, k, words, masks):
        m = masks[k] if masks is not None and k < len(masks) else 0
        return ins[0], words[k] & ~m & 0xFFFFFFFF
    regs = re.compile(r'\b(?:r|f|cr)\d+\b')
    nums = re.compile(r'-?(?:0x[0-9a-f]+|\d+)')
    def shape(ins): return ins[0], nums.sub('N', regs.sub('R', ins[1])).replace('(N)', '(R)')   # structure only: registers and numbers blanked
    sm = difflib.SequenceMatcher(None, [shape(x) for x in dol], [shape(x) for x in mine], autojunk=False)
    nop = nreg = 0
    print('    %-6s %-34s | %-34s' % ('', 'DOL (target)', 'yours'))
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        for k in range(max(i2 - i1, j2 - j1)):
            i, j = i1 + k, j1 + k
            d = dol[i] if i < i2 else None; y = mine[j] if j < j2 else None
            if tag == 'equal':
                m = mw[j] if j < len(mw) else 0
                if (rw[i] & ~m) == (cw[j] & ~m): mark = '   '
                elif regs.findall(d[1]) != regs.findall(y[1]): mark = 'REG'; nreg += 1
                else: mark = 'OP '; nop += 1          # same registers, different constant / offset
                if m: y = (y[0], '<filled in by linker>') if y[0].startswith('b') else y
            else:
                mark = 'OP '; nop += 1
            fmt = lambda x: ('%-7s %s' % x)[:34] if x else ''
            print('%s %04x %-34s | %-34s' % (mark, 4 * (i if d else j), fmt(d), fmt(y)))
    order = sorted(shape(x) for x in dol) == sorted(shape(x) for x in mine)
    kind = 'REG only - register numbers' if nop == 0 and nreg else ('PERM - same instructions, different order' if order and nop else 'OP - structural')
    print('summary: %d OP line(s), %d REG line(s), %d vs %d words -> %s' % (nop, nreg, len(dol), len(mine), kind if (nop or nreg) else 'match'))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addrs', nargs='*'); ap.add_argument('--file'); ap.add_argument('--sample', type=int); ap.add_argument('--all', action='store_true')
    ap.add_argument('--seed', type=int, default=0)
    ap.add_argument('--src'); ap.add_argument('--compiler', default='2.7'); ap.add_argument('--flags', default=GAME_FLAGS)
    ap.add_argument('--diff', action='store_true', help='with --src: show the instructions side by side (pip install capstone for mnemonics)')
    a = ap.parse_args()
    if a.src:   # try a file of your own against one or more DOL functions
        allrows = {r['addr']: r for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv')))}
        rows = [dict(allrows[x.lower().replace('0x', '')], source=os.path.abspath(a.src), compiler=a.compiler, flags=a.flags, symbol='')
                for x in a.addrs]
    else:
        rows = [r for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv'))) if r['status'] == 'exact']
        if a.addrs: want = {x.lower().replace('0x', '') for x in a.addrs}; rows = [r for r in rows if r['addr'] in want]
        elif a.file: f = a.file.replace(chr(92), '/'); rows = [r for r in rows if r['source'] == f]
        elif a.sample: random.seed(a.seed); rows = random.sample(rows, min(a.sample, len(rows)))
        elif not a.all: ap.print_help(); return
    mwcc, dolp, wine = settings()
    dol = Dol(dolp)
    groups = {}
    for r in rows: groups.setdefault((r['source'], r['compiler'], r['flags']), []).append(r)
    ok = fail = 0
    with tempfile.TemporaryDirectory() as tmp:
        for (src, ver, flags), rs in sorted(groups.items()):
            obj = os.path.join(tmp, 'o.o')
            if os.path.exists(obj): os.remove(obj)
            rc, log = compile_file(mwcc, wine, ver, os.path.join(REPO, src), flags, obj)
            funcs = extract(obj) if rc == 0 and os.path.exists(obj) else None
            for r in rs:
                notes = []
                if funcs is None: good, msg = False, 'compile failed: ' + ' '.join(log.split())[:300]
                else: good, msg, notes = check_all(dol, funcs, obj, r)
                ok += good; fail += not good
                if not good or len(rows) <= 20: print('%s %s %s (%s)' % (r['addr'], 'OK  ' if good else 'FAIL', src, msg))
                if len(rows) <= 20:
                    for n in notes: print('         note: ' + n[:300])
                if a.diff and funcs is not None and not good:
                    n = pick(funcs, r['symbol'] or r['name'], r['addr'], int(r['size_words']) * 4)
                    if n: show_diff(funcs[n][0], funcs[n][1], dol.read(int(r['addr'], 16), int(r['size_words']) * 4), int(r['addr'], 16))
    print('%d checked: %d match, %d differ' % (ok + fail, ok, fail))
    sys.exit(1 if fail else 0)


if __name__ == '__main__': main()
