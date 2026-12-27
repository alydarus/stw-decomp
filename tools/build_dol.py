#!/usr/bin/env python3
"""build_dol.py - build a program (main.dol) from the sources, in which code and data may move and grow.

  python tools/build_dol.py                     compile what changed, link, write build/link/main.dol
  python tools/build_dol.py --report            the same, and say where the data comes from (sources or your main.dol)
  python tools/build_dol.py --fresh             take the sources as they are for the original (after a git pull)
  python tools/build_dol.py --add my/new.cpp    also link a source of your own (options of the game code; may be repeated)
  python tools/build_dol.py --pad 80005ca0:100  put 0x100 unused bytes before the function or data at that address
                                                (may be repeated); shows that nothing depends on fixed addresses
Settings: tools/config.ini as for verify.py. The linker is GC/2.7/mwldeppc.exe in the same folder as the compilers.
Without a change and without --pad the result is byte for byte your main.dol.

How it works
  code      every function comes from the compiled sources. The functions stand in the order of the original;
            the linker chooses the addresses.
  data      one object, build/link/data.o, holds the data sections in the order of the original. A piece that a source defines
            comes from that source; the rest is read from your main.dol while building. Nothing of it belongs in the repository.
            Every word that holds an address is written as a reference to a name: for data of the sources the compiler says
            which words these are; in the rest it is every word that is the start of a function or lies in a data section.
  changes   a source whose code or data is no longer that of the original counts as changed and is linked as a whole. Its variables and
            tables stay where all others expect them; a table or class table with other contents or another size replaces the old
            one, and all references to the old one go to the new one. For this the tool must know the unchanged source: build once
            before you change something (or with your changes stashed).
Limits: variables that only your main.dol defines cannot grow; small data (r13, r2) holds at most 64 KB each.
"""
import argparse, bisect, collections, csv, hashlib, multiprocessing, os, pickle, re, shlex, shutil, struct, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import linkcheck, verify  # noqa: E402

REPO = verify.REPO
OUT = os.path.join(REPO, 'build', 'link')
LINKER = '2.7'
HIDDEN = 0x08000000 | 0x4000                     # no window, below normal priority
BASE = {13: 0x8047fc80, 2: 0x80482300}           # r13 and r2 in the original
FROM_LINKER = {'_SDA_BASE_', '_SDA2_BASE_', '_stack_addr', '_stack_end', '_db_stack_addr', '_db_stack_end', '__ArenaLo', '__ArenaHi',
               '_rom_copy_info', '_bss_init_info', '_eti_init_info', '_ctors', '_dtors'}
# the linker reads the pointers of these three sections only from the object that holds the functions (__init_cpp_exceptions.cpp)
RUNTIME = [('.ctors$10', '__init_cpp_exceptions_reference', '__init_cpp_exceptions'),
           ('.dtors$10', '__destroy_global_chain_reference', '__destroy_global_chain'),
           ('.dtors$15', '__fini_cpp_exceptions_reference', '__fini_cpp_exceptions')]
SCRIPT = """MEMORY { text : origin = 0x80003100 }
SECTIONS {
  GROUP : {
    .init ALIGN(0x20) : {}
    extab ALIGN(0x20) : {}
    extabindex ALIGN(0x20) : {}
    .text ALIGN(0x20) : {}
    .ctors ALIGN(0x20) : {}
    .dtors ALIGN(0x20) : {}
    .rodata ALIGN(0x20) : {}
    .data ALIGN(0x20) : {}
    .bss ALIGN(0x20) : {}
    .sdata ALIGN(0x20) : {}
    .sbss ALIGN(0x20) : {}
    .sdata2 ALIGN(0x20) : {}
    .sbss2 ALIGN(0x20) : {}
  } > text
  _stack_end = _f_sbss2 + SIZEOF(.sbss2);
  _stack_addr = (_stack_end + 0x10000 + 7) & ~7;
  _db_stack_end = _stack_addr;
  _db_stack_addr = _stack_addr + 0x2000;
  __ArenaLo = (_db_stack_addr + 0x1f) & ~0x1f;
  __ArenaHi = 0x81700000;
}
FORCEACTIVE {
%s
}
"""
ABS, UNDEF = 0xfff1, 0
NOTYPE, OBJECT, FUNC, SECTION, FILE = range(5)
LOCAL, GLOBAL, WEAK = range(3)
CODE = ('.text', '.init')
DATA = ('.rodata', '.data', '.bss', '.sdata', '.sbss', '.sdata2', '.sbss2')


def read(path):
    with open(path, 'rb') as f: return f.read()


def load(name, default):
    p = os.path.join(OUT, name)
    try: return pickle.loads(read(p))
    except Exception: return default


def save(name, x):
    with open(os.path.join(OUT, name), 'wb') as f: pickle.dump(x, f)


# ---------------------------------------------------------------- object files
class Obj:
    """secs: (name, type, flags, size, bytes or None, alignment); syms: (name, section, value, size, type, bind);
    rel: section -> [(offset, type, symbol number, addend)]"""
    def __init__(self, path):                        # or the contents
        b = path if isinstance(path, bytes) else read(path)
        sho, = struct.unpack_from('>I', b, 32); n, sx = struct.unpack_from('>HH', b, 48)
        H = [struct.unpack_from('>10I', b, sho + 40 * i) for i in range(n)]
        text = lambda t, i: b[t + i:b.index(b'\0', t + i)].decode('latin1')
        self.secs = [(text(H[sx][4], h[0]), h[1], h[2], h[5], None if h[1] == 8 else b[h[4]:h[4] + h[5]], h[8]) for h in H]
        self.rel = {}; self.syms = []
        for h in H:
            if h[1] == 2:
                t = H[h[6]][4]
                for k in range(h[4], h[4] + h[5], 16):
                    m, v, z, info, _, x = struct.unpack_from('>IIIBBH', b, k)
                    self.syms.append((text(t, m), x, v, z, info & 15, info >> 4))
            elif h[1] == 4:
                self.rel.setdefault(h[7], []).extend((a, i & 255, i >> 8, d) for a, i, d in struct.iter_unpack('>IIi', b[h[4]:h[4] + h[5]]))
        for r in self.rel.values(): r.sort()

    def sec(self, i): return self.secs[i][0] if 0 < i < len(self.secs) else ''


def signed(v): return (v & 0xffffffff) - ((v & 0x80000000) << 1)


def write_obj(path, secs, syms):
    """secs: [(name, flags, alignment, bytes or size of zeros, [(offset, type, symbol name, addend)])]
    syms: [(name, section number from 1 / UNDEF / ABS, value, size, type, bind)]; names that only references use are added"""
    st = bytearray(b'\0'); tab = bytearray(16); ix = {}
    def text(n): o = len(st); st.extend(n.encode('latin1') + b'\0'); return o
    def sym(n, x, v, z, t, b): tab.extend(struct.pack('>IIIBBH', text(n) if n else 0, v, z, b << 4 | t, 0, x))
    sym(os.path.basename(path)[:-2] + '.c', ABS, 0, 0, FILE, LOCAL)
    for i in range(len(secs)): sym('', i + 1, 0, 0, SECTION, LOCAL)
    for want in (True, False):
        for n, x, v, z, t, b in syms:
            if (b == LOCAL) == want and (n not in ix or b == LOCAL): ix[n] = len(tab) // 16; sym(n, x, v, z, t, b)
        if want: nlocal = len(tab) // 16
    for s in secs:
        for o, t, n, a in s[4]:
            if n not in ix: ix[n] = len(tab) // 16; sym(n, UNDEF, 0, 0, NOTYPE, GLOBAL)
    N = len(secs); R = [i for i, s in enumerate(secs) if s[4]]; k = 1 + N + len(R)       # number of .symtab
    H = [(n, 8 if isinstance(d, int) else 1, f, d, 0, 0, al, 0) for n, f, al, d, r in secs]
    H += [('.rela' + secs[i][0], 4, 0, b''.join(struct.pack('>IIi', o, ix[n] << 8 | t, signed(a)) for o, t, n, a in secs[i][4]), k, i + 1, 4, 12) for i in R]
    H += [('.symtab', 2, 0, bytes(tab), k + 1, nlocal, 4, 16), ('.strtab', 3, 0, bytes(st), 0, 0, 1, 1)]
    names = b'\0'; at = []
    for h in H + [('.shstrtab',)]: at.append(len(names)); names += h[0].encode() + b'\0'
    H.append(('.shstrtab', 3, 0, names, 0, 0, 1, 1))
    body = bytearray(52); heads = [bytes(40)]
    for no, (n, t, f, d, link, info, al, es) in zip(at, H):
        body.extend(bytes(-len(body) % max(al, 4)))
        heads.append(struct.pack('>10I', no, t, f, 0, len(body), d if t == 8 else len(d), link, info, al, es))
        if t != 8: body += d
    body.extend(bytes(-len(body) % 4)); o = len(body); body += b''.join(heads)
    body[:52] = b'\x7fELF\x01\x02\x01' + bytes(9) + struct.pack('>HHIIIIIHHHHHH', 1, 20, 1, 0, 0, o, 0x80000000, 52, 0, 0, 40, len(heads), len(heads) - 1)
    with open(path, 'wb') as f: f.write(body)


def describe(o, x, v, z):
    """contents of a piece of data (section x, from v, z bytes), comparable between two versions of a source"""
    raw = o.secs[x][4]; R = []
    for off, ty, si, add in o.rel.get(x, ()):
        if v <= off < v + z:
            y = o.syms[si]; inner = y[1] and o.sec(y[1]) in DATA and y[0].startswith('@') and (y[1], y[2]) != (x, v)
            R.append((off - v, ty, describe(o, y[1], y[2], y[3]) if inner else y[0], add))
    return z, raw and raw[v:v + z], R


def same_data(a, b):
    """do two versions of a source define the same data? (numbers in names that the compiler makes up do not count)"""
    def all_of(o): return sorted(repr((y[0][:1] if y[0].startswith('@') else y[0], o.sec(y[1]), describe(o, *y[1:4]))) for y in o.syms if y[0] and o.sec(y[1]) in DATA and y[4] != SECTION)
    return all_of(a) == all_of(b)


# ---------------------------------------------------------------- the original
class Original:
    def __init__(self, path):
        self.dol = verify.Dol(path); b = self.dol.b; h = struct.unpack('>57I', b[:0xe4])
        self.header = h; T = {}
        for a, n, w in ((0x80005544, 14, 3), (0x800055c8, 4, 2)):         # _rom_copy_info, _bss_init_info: the exact sizes
            for k in range(n):
                r = struct.unpack('>%dI' % w, self.dol.read(a + 4 * w * k, 4 * w))
                if r[0]: T[r[0]] = r[-1]
        self.size = T
        sd, s2 = h[18 + 13], h[18 + 14]; bss = h[54]
        starts = {'.rodata': h[18 + 11], '.data': h[18 + 12], '.bss': bss, '.sdata': sd, '.sdata2': s2}
        rest = sorted(a for a in T if a > sd and a != s2); starts['.sbss'], starts['.sbss2'] = rest
        self.sec = {n: (starts[n], starts[n] + T[starts[n]]) for n in DATA}
        self.ctors = (h[18 + 9], T[h[18 + 9]]); self.extab = h[18 + 7]; self.extabindex = h[18 + 8]
        self.end = max(e for _, e in self.sec.values())

    def read(self, a, n):
        s = self.where(a)
        if s and 'bss' in s: return bytes(n)
        return self.dol.read(a, n)

    def word(self, a): return struct.unpack('>I', self.read(a, 4))[0]

    def where(self, a): return next((n for n, (l, e) in self.sec.items() if l <= a < e), None)


# ---------------------------------------------------------------- compiling
def units(rows):
    """key (first address) -> (source, compiler, options, rows)"""
    g = collections.defaultdict(list)
    for r in rows: g[(r['source'], r['compiler'], r['flags'])].append(r)
    return {min(r['addr'] for r in v): k + (v,) for k, v in g.items()}


INCL = re.compile(rb'^[ \t]*#[ \t]*include[ \t]*["<]([^">]+)[">]', re.M)


SEEN = {}                                        # file -> (time, size, names it includes), kept in build/link/includes.pkl


def look(p, now={}):
    """(time, names it includes) of a file or None. Opening ten thousand files is what takes time, so contents are read only when they changed"""
    if p not in now:
        try: st = os.stat(p)
        except OSError: now[p] = None; return None
        old = SEEN.get(p)
        if not old or old[:2] != (st.st_mtime, st.st_size): old = SEEN[p] = (st.st_mtime, st.st_size, [x.decode('latin1') for x in INCL.findall(read(p))])
        now[p] = (old[0], old[2])
    return now[p]


def newest(src):
    """time of the last change of a source or of a header it includes"""
    root = os.path.dirname(src); todo = [src]; done = set(); t = 0
    while todo:
        p = todo.pop()
        if p in done: continue
        done.add(p); x = look(p)
        if not x: continue
        t = max(t, x[0])
        for i in x[1]:
            for d in (os.path.dirname(p), root, os.path.join(REPO, 'include')):
                q = os.path.normpath(os.path.join(d, i))
                if look(q): todo.append(q); break
    return t


def compile_units(U, jobs):
    """compile what is older than its source; up to 60 sources in one call. Returns the keys compiled now"""
    mwcc, _, wine = verify.settings(); cur = os.path.join(OUT, 'obj'); os.makedirs(cur, exist_ok=True)
    stamp = os.path.join(OUT, 'options.pkl'); old = pickle.load(open(stamp, 'rb')) if os.path.exists(stamp) else {}
    calls = collections.defaultdict(list); new = []; failed = []; SEEN.update(load('includes.pkl', {})); have = {e.name: e.stat().st_mtime for e in os.scandir(cur)}
    for k, (s, v, f, _) in sorted(U.items()):
        if old.get(k) == (s, v, f) and have.get(k + '.o', 0) > newest(os.path.normpath(os.path.join(REPO, s))): continue
        new.append(k); calls[(v, f, os.path.dirname(s))].append(k)
    def one(job):
        (v, f, d), keys = job; t = tempfile.mkdtemp(dir=OUT)
        cmd = ([wine] if wine else []) + [os.path.join(mwcc, v, 'mwcceppc.exe')] + shlex.split(f) + ['-i', os.path.join(REPO, d), '-i', os.path.join(REPO, 'include'), '-c']
        flags = {'creationflags': HIDDEN} if os.name == 'nt' else {}
        if len(keys) > 1: subprocess.run(cmd + [os.path.join(REPO, U[k][0]) for k in keys] + ['-o', t], cwd=os.path.join(mwcc, v), capture_output=True, stdin=subprocess.DEVNULL, **flags)
        for k in keys:
            o = os.path.join(t, os.path.splitext(os.path.basename(U[k][0]))[0] + '.o')
            if not os.path.exists(o):
                r = subprocess.run(cmd + [os.path.join(REPO, U[k][0]), '-o', o], cwd=os.path.join(mwcc, v), capture_output=True, text=True, errors='replace', stdin=subprocess.DEVNULL, **flags)
                if r.returncode or not os.path.exists(o): failed.append(U[k][0]); print('does not compile:', U[k][0], '\n' + (r.stdout + r.stderr)[:1500], flush=True); continue
            shutil.move(o, os.path.join(cur, k + '.o')); old[k] = U[k][:3]
        shutil.rmtree(t, ignore_errors=True)
    J = [(c, ks[i:i + 60]) for c, ks in calls.items() for i in range(0, len(ks), 60)]
    save('includes.pkl', SEEN)
    if new: print('compiling %d sources' % len(new), flush=True)
    with ThreadPoolExecutor(jobs) as ex: list(ex.map(one, J))
    with open(stamp, 'wb') as f: pickle.dump(old, f)
    if failed: sys.exit('%d sources do not compile' % len(failed))
    return new


def study(job):
    """[references of linkcheck.scan] when every function of the unit equals main.dol, else None"""
    key, (src, ver, flags, rows), path = job
    linkcheck.compile_hidden = lambda mwcc, wine, v, s, f, out: (0, shutil.copyfile(path, out) and '')
    dol = study.dol = getattr(study, 'dol', None) or verify.Dol(verify.settings()[1])
    refs = linkcheck.scan(dol, None, '', '', src, ver, flags, rows)
    if any(r[5] == 'failed' for r in refs): return key, None
    funcs = verify.extract(path)
    for ra, off, kind, name, start, how, *_ in refs:
        if how != 'def' or kind != 'func': continue
        c, m = funcs[name]
        row = next(r for r in rows if r['addr'] == ra)
        if len(c) < int(row['size_words']) * 4 and int(ra, 16) == start: return key, None        # longer: the row is a piece of the function
        try: ref = dol.read(start, len(c))
        except ValueError: return key, None
        if any(verify.words_differ(c, ref, m, i) for i in range(0, len(c), 4)): return key, None
    return key, refs


UNCHANGED = {}                                    # unit -> object of its unchanged version


def know(U, jobs, fresh=False):
    """(references of the unchanged version of every unit, keys of changed units). The unchanged versions are kept in build/link/base*.pkl"""
    cur = os.path.join(OUT, 'obj'); K, ok = load('base.pkl', ({}, {})); UNCHANGED.update(load('base_objects.pkl', {}))      # ok: time and size of an object that is the base
    for k in [k for k in K if k not in U or k not in UNCHANGED]: del K[k]
    stamp = {e.name[:-2]: (e.stat().st_mtime_ns, e.stat().st_size) for e in os.scandir(cur)}
    there = lambda k: k in K and k not in gone
    gone = {k for k in K if not {r['addr'] for r in U[k][3]} <= {r[0] for r in K[k]}}      # functions have moved into this source
    todo = []
    for k in U:
        if there(k) and ok.get(k) == stamp.get(k): continue
        if there(k) and read(os.path.join(cur, k + '.o')) == UNCHANGED[k]: ok[k] = stamp[k]
        else: todo.append(k)
    if fresh: gone |= set(todo)
    changed = set()
    if todo:
        print('comparing %d objects with main.dol' % len(todo), flush=True); work = [(k, U[k], os.path.join(cur, k + '.o')) for k in todo]
        if len(todo) > 40:
            with multiprocessing.Pool(jobs) as p: res = p.map(study, work, 40)
        else: res = map(study, work)
        for k, refs in res:
            if refs is None or there(k) and not same_data(Obj(UNCHANGED[k]), Obj(os.path.join(cur, k + '.o'))): changed.add(k)
            else: K[k] = refs; UNCHANGED[k] = read(os.path.join(cur, k + '.o')); ok[k] = stamp[k]
        save('base_objects.pkl', UNCHANGED)
    save('base.pkl', (K, ok))
    lost = [U[k][0] for k in changed if not there(k)]
    if lost: sys.exit('changed, and the unchanged version was never built (put your changes aside with git stash, build once, take them back):\n  ' + '\n  '.join(lost))
    return K, changed


class Names(dict):
    """unit -> functions its unchanged source defines"""
    def __init__(self, M): self.M = M
    def __missing__(self, k): self[k] = {y[0] for y in self.M.obj(k).syms if y[4] == FUNC and y[1]}; return self[k]


# ---------------------------------------------------------------- the model: what stands where in the original
class Model:
    def __init__(self, U, refs, orig):
        self.U, self.refs, self.orig = U, refs, orig; self.O = {}; self.log = collections.defaultdict(list)
        self.own = collections.defaultdict(dict)          # unit -> function -> (address, bind)
        self.start = {}                                   # address of a function -> (unit, name)
        self.at = collections.defaultdict(set)            # (unit, data symbol) -> addresses
        self.copies = collections.defaultdict(set)        # (unit, function that it also defines, but another source provides) -> addresses
        self.votes = collections.defaultdict(collections.Counter)
        self.names = Names(self)
        exact = {r['addr'] for u in U.values() for r in u[3]}
        for k, L in refs.items():
            for ra, off, kind, name, ad, how, d, fld, fn in L:
                if how == 'def':
                    if kind == 'func':
                        self.own[k][name] = (ad, d)
                        if '%08x' % ad in exact: self.start.setdefault(ad, (k, name))
                elif d is not None and kind != 'label' and isinstance(ad, int):
                    a = (d - ad) & 0xffffffff
                    if how == 'func' and name not in self.own[k]: self.copies[(k, name)].add(a)
                    if how in ('data', 'gdata'): self.at[(k, name)].add(a)
                    if how != 'data': self.votes[name][a] += 1
        self.starts = sorted(self.start)
        self.globals = {}                                 # name of a function that others may use -> address
        for k, names in self.own.items():
            for n, (a, b) in names.items():
                if b != 'STB_LOCAL' and self.start.get(a) == (k, n): self.globals.setdefault(n, a)
        self.place(); self.words()

    def obj(self, k):
        if k not in self.O: self.O[k] = Obj(UNCHANGED[k])
        return self.O[k]

    def public(self, k, n):
        """name of a function in the link: a static function gets one of its own"""
        a, b = self.own[k][n]
        return n if b != 'STB_LOCAL' else 'local_%08x' % a

    def func_at(self, a):
        """(name in the link, offset) of the function at an address"""
        i = bisect.bisect_right(self.starts, a) - 1
        if i < 0: return None
        s = self.starts[i]; k, n = self.start[s]
        o = self.obj(k); size = next(y[3] for y in o.syms if y[0] == n and y[4] == FUNC and o.sec(y[1]) in CODE)
        return (self.public(k, n), a - s) if a < s + size else None

    def place(self):
        """addresses of the data the sources define; what they say about it is compared with main.dol"""
        self.placed = {}; self.cover = []; todo = collections.deque(); byname = collections.defaultdict(list)
        self.bytes = {}                                   # address -> bytes from the sources
        self.ref = {}                                     # address of a word -> target (known from the sources)
        def put(k, i, a):
            old = self.placed.setdefault((k, i), a)
            if old != a: self.log['data of a source that stands in two places'].append((self.U[k][0], self.O[k].syms[i][0], '%08x %08x' % (old, a)))
            elif (k, i) not in seen: seen.add((k, i)); todo.append((k, i))
        seen = set()
        for k in self.U:
            o = self.obj(k); ix = {}
            for i, y in enumerate(o.syms):
                if y[0] and o.sec(y[1]) in DATA and y[4] != SECTION:
                    ix[y[0]] = i
                    if y[5] != LOCAL: byname[y[0]].append((k, i))
            for n, i in ix.items():
                a = self.at.get((k, n)) or (o.syms[i][5] != LOCAL and set(self.votes.get(n, ())) or set())
                if len(a) == 1: put(k, i, next(iter(a)))
        later = []                                        # starts of whole sections: only for data that nothing else places
        while todo or later:
            if not todo:
                at, k, i, a = later.pop(0); x, v = self.O[k].syms[i][1:3]          # what the compiler named itself comes after the rest
                for j, y in enumerate(self.O[k].syms):
                    if y[1] == x and j != i and y[4] != SECTION and y[0] and (y[0][0] == '@') == at and (k, j) not in self.placed: put(k, j, a + y[2] - v)
                if not at: later.append((True, k, i, a))
                continue
            k, i = todo.popleft(); o = self.O[k]; n, x, v, z, t, b = o.syms[i]; a = self.placed[(k, i)]; raw = o.secs[x][4]
            if n.startswith('...'): later.append((False, k, i, a)); continue
            s = self.orig.where(a); good = s is not None and a + z <= self.orig.sec[s][1]; here = {}
            for off, ty, si, add in o.rel.get(x, ()) if raw is not None and good else ():
                if not v <= off < v + z: continue
                w = self.orig.word(a + off - v); y = o.syms[si]; tgt = (w - add) & 0xffffffff; here[a + off - v] = w
                if ty != 1: good = False; continue
                if y[1] and o.sec(y[1]) in DATA:
                    if y[4] != SECTION: put(k, si, tgt)
                    continue
                known = self.own[k][y[0]][0] if y[0] in self.own[k] else self.globals.get(y[0])
                if known is None and len(self.votes.get(y[0], ())) == 1: known = next(iter(self.votes[y[0]]))
                if known is None:
                    for q in byname.get(y[0], ()): put(*q, tgt)
                elif known != tgt: self.log['a table names another function than main.dol (main.dol is used)'].append((self.U[k][0], n, '+%x %s %08x, main.dol %08x' % (off - v, y[0], known, tgt)))
            if good and raw is not None:
                new = bytearray(raw[v:v + z]); ref = self.orig.read(a, z)
                for p in here: new[p - a:p - a + 4] = ref[p - a:p - a + 4]
                if new != ref: self.log['other contents than main.dol (main.dol is used)'].append((self.U[k][0], n, '%08x' % a)); good = False
            if good:
                self.cover.append((a, a + z)); self.ref.update(here)

    def words(self):
        """every word of the data that holds an address -> target. Counts for the report"""
        self.target = dict(self.ref); self.count = {}
        for n, (lo, hi) in self.orig.sec.items():
            p = lo; ours = 0; gaps = []
            for a, b in sorted(c for c in self.cover if lo <= c[0] < hi):
                if a > p: gaps.append((p, a))
                if b > p: ours += b - max(a, p); p = b
            if p < hi: gaps.append((p, hi))
            c = self.count[n] = dict(size=hi - lo, ours=ours, refs=0, copied=0, code=0)
            if 'bss' in n: continue
            for a in range(lo, hi & ~3, 4):
                if a in self.ref: c['refs'] += 1
            for a, b in gaps:
                for q in range(a + 3 & ~3, b - 3, 4):
                    if q in self.ref: continue
                    w = self.orig.word(q)
                    if w in self.start or self.orig.where(w) or w == self.orig.end: self.target[q] = w; c['copied'] += 1; c['code'] += w in self.start
                    elif 0x80003100 <= w < self.orig.end: self.log['looks like an address inside a function, left as a number'].append(('%08x' % q, '%08x' % w))


# ---------------------------------------------------------------- the link
class Link:
    def __init__(self, M, changed, pads, added):
        self.M, self.changed, self.orig, self.added = M, changed, M.orig, added; self.stay = {}; self.written = []; self.dir = os.path.join(OUT, 'pc')
        shutil.rmtree(self.dir, ignore_errors=True); os.makedirs(self.dir)
        self.objects = []; self.keep = []; self.labels = {}; self.names = {}; self.defined = set()
        self.moved = {}                                    # address -> (changed unit, new place): data that a changed source replaces
        self.pads = sorted(pads); self.new = {k: Obj(os.path.join(OUT, 'obj', k + '.o')) for k in changed}
        for k in sorted(changed): self.compare(k)
        self.code()
        for k, p in added: self.whole(k, Obj(p), None)
        if changed or added or pads: self.last()
        self.data()

    def label(self, a):
        """name for an address in the data"""
        if not self.orig.where(a) and a not in {e for _, e in self.orig.sec.values()}: raise ValueError('no data at %08x' % a)
        return self.labels.setdefault(a, 'L_%08x' % a)

    def outside(self, k, y):
        """name in the link of a symbol that unit k uses and does not define"""
        n = y[0]
        if n in self.M.globals or n in FROM_LINKER or n in self.exported: return n
        v = self.M.votes.get(n); a = v.most_common(1)[0][0] if v else None if n in self.newnames else linkcheck.addr_in(n)
        if a is None: return n
        if self.orig.where(a): self.names[n] = a; return self.label(a)
        f = self.M.func_at(a)
        return f[0] if f and not f[1] else n

    # ---- unchanged code, in the order of the original
    def code(self):
        M = self.M; self.exported = set(); self.newnames = set()
        for k in M.U:
            if k in self.new: self.newnames |= {y[0] for y in self.new[k].syms if y[1] and y[5] != LOCAL}
        for k, p in self.added: self.newnames |= {y[0] for y in Obj(p).syms if y[1] and y[5] != LOCAL}
        for L in M.refs.values(): self.exported |= {r[3] for r in L if r[5] == 'def' and r[2] == 'label'}
        run = None; end = 0x80003100; done = set(); pads = [p for p in self.pads if p[0] < self.orig.ctors[0]]
        def flush():
            nonlocal run
            if run: self.write_run(run); run = None
        for a in M.starts:
            k, n = M.start[a]; sec = '.init' if a < self.orig.extab else '.text'
            if sec == '.text' and end < 0x800056c0: end = 0x800056c0
            if a > end:                                    # bytes that belong to no function: texts and zeros between the exception vectors
                flush(); name = 'fill_%08x' % end; d = self.orig.read(end, a - end); sy = [(name, 1, 0, len(d), OBJECT, GLOBAL)]
                if end == 0x800034ac: sy.append(('gTRKInterruptVectorTable', 1, 0, 0, NOTYPE, GLOBAL)); self.exported.add(sy[1][0])
                self.add(name, [(sec, 6, 4, d, [])], sy); self.keep += [y[0] for y in sy]
            size = next(y[3] for y in M.obj(k).syms if y[0] == n and y[4] == FUNC and M.obj(k).sec(y[1]) in CODE); end = a + size
            while pads and pads[0][0] <= a:
                flush(); q, z = pads.pop(0); name = 'pad_%08x' % q; self.add(name, [(sec, 6, 4, b'\x60\0\0\0' * (z // 4), [])], [(name, 1, 0, z, FUNC, GLOBAL)]); self.keep.append(name)
            if k in self.new:
                flush()
                if k not in done: done.add(k); self.whole(k, self.new[k], sec)
                continue
            # many sources go into one object: the linker opens every file several times. The sources of the runtime with sections of their
            # own stay alone, and THPAudio.c: calls inside the last object of the section come out wrong, so one object for each function
            alone = M.U[k][0].endswith(('THPAudio.c', '__init_cpp_exceptions.cpp')) or 'NMWException' in M.U[k][0]
            if run and (run['sec'] != sec or run['k'] != k and (alone or run['alone'] or len(run['code']) > 0x8000) or M.U[k][0].endswith('THPAudio.c')): flush()
            if not run: run = dict(a=a, k=k, sec=sec, alone=alone, code=bytearray(), syms=[], rel=[])
            self.function(run, a, k, n)
        flush()

    def last(self):
        """calls out of the last object of .text come out wrong (a fault of the linker): an empty function takes that place"""
        self.add('last', [('.text', 6, 4, b'\x4e\x80\0\x20', [])], [('last_function', 1, 0, 4, FUNC, GLOBAL)]); self.keep.append('last_function')

    def function(self, run, a, k, n):
        M = self.M; o = M.obj(k); x, v, z = next((y[1], y[2], y[3]) for y in o.syms if y[0] == n and y[4] == FUNC and o.sec(y[1]) in CODE)
        q = len(run['code']); run['code'] += o.secs[x][4][v:v + z]; run['syms'].append((M.public(k, n), 1, q, z, FUNC, GLOBAL))
        for y in o.syms:
            if y[1] == x and y[4] == NOTYPE and y[5] != LOCAL and v <= y[2] < v + z and y[0] != n: run['syms'].append((y[0], 1, q + y[2] - v, 0, NOTYPE, GLOBAL))
        for off, ty, si, add in o.rel.get(x, ()):
            if not v <= off < v + z: continue
            y = o.syms[si]; s = o.sec(y[1])
            if not y[1]: name = self.outside(k, y)
            elif s in CODE:
                if y[4] == SECTION: tv, add = y[2] + add, 0
                else: tv = y[2]
                if y[4] == FUNC and y[0] in M.own[k]: name = M.public(k, y[0])
                else:
                    h = [f for f in o.syms if f[1] == y[1] and f[4] == FUNC and f[2] <= tv < f[2] + max(f[3], 1)]
                    if h and h[-1][0] in M.own[k]: name = M.public(k, h[-1][0]); add += tv - h[-1][2]
                    elif h and h[-1][0] in M.globals: name = h[-1][0]; add += tv - h[-1][2]
                    else:                                  # a function that another unit of the same source provides
                        w = self.orig.word(a + off - v); d = a + off - v + ((w & 0x3fffffc ^ 0x2000000) - 0x2000000); name, e = M.func_at(d); add = e
            else:
                A = M.at.get((k, y[0]), ())
                if len(A) == 1: A = next(iter(A))
                elif ty == 109:                            # one constant of the source for several equal ones: this place says which
                    w = self.orig.word(a + (off - v & ~3)); r = w >> 16 & 31; A = BASE[r] + ((w & 0xffff ^ 0x8000) - 0x8000) - add
                else: sys.exit('%s: the place of %s is not known' % (M.U[k][0], y[0]))
                name = self.label(A)
            run['rel'].append((q + off - v, ty, name, add))

    def write_run(self, r):
        M = self.M; secs = [(r['sec'], 6, 4, bytes(r['code']), r['rel'])]; syms = r['syms']; self.keep += [y[0] for y in syms]
        src = M.U[r['k']][0]
        if src.endswith('__init_cpp_exceptions.cpp'):
            for i, (s, ref, f) in enumerate(RUNTIME): secs.append((s, 2, 4, bytes(4), [(0, 1, f, 0)])); syms.append((ref, i + 2, 0, 4, OBJECT, GLOBAL)); self.keep.append(ref)
        if 'NMWException' in src:                          # the exception tables of the C++ runtime
            o = M.obj(r['k']); sx = {s[0]: i for i, s in enumerate(o.secs)}; ea = b''; ei = b''; ra = []; ri = []; have = {y[0] for y in syms}
            if 'extabindex' in sx:
                X = {q[0]: q for q in o.rel[sx['extabindex']]}
                for p in range(0, o.secs[sx['extabindex']][3], 12):
                    f = o.syms[X[p][2]][0]; e = o.syms[X[p + 8][2]]
                    if f not in have: continue
                    name = '@%d' % (len(ei) // 6 + 1); syms += [(name, 2, len(ea), e[3], OBJECT, LOCAL), ('@%d' % (len(ei) // 6 + 2), 3, len(ei), 12, OBJECT, LOCAL)]
                    ri += [(len(ei), 1, f, 0), (len(ei) + 8, 1, name, 0)]; ei += o.secs[sx['extabindex']][4][p:p + 12]
                    ra += [(len(ea) + q[0] - e[2], q[1], o.syms[q[2]][0], q[3]) for q in o.rel.get(sx['extab'], ()) if e[2] <= q[0] < e[2] + e[3]]; ea += o.secs[sx['extab']][4][e[2]:e[2] + e[3]]
            if ei: secs += [('extab', 2, 4, ea, ra), ('extabindex', 2, 4, ei, ri)]
        self.add('%08x' % r['a'], secs, syms)

    def add(self, name, secs, syms):
        p = os.path.join(self.dir, name + '.o'); write_obj(p, secs, syms); self.written.append((name, secs, syms)); self.objects.append('pc/' + name + '.o')

    # ---- a changed source
    def compare(self, k):
        """which data of a changed source is the old one (stays in its old place) and which replaces it"""
        M = self.M; a, b = M.obj(k), self.new[k]; stay = self.stay[k] = {}
        new = {y[0]: i for i, y in enumerate(b.syms) if y[0] and b.sec(y[1]) in DATA and y[4] != SECTION}
        for i, y in enumerate(a.syms):
            if (k, i) not in M.placed or y[0] not in new or y[0].startswith('@') and y[0] != '@stringBase0': continue
            A = M.placed[(k, i)]; j = new[y[0]]; w = b.syms[j]
            if y[0].startswith('...'): p, q = (y[1], 0, a.secs[y[1]][3]), (w[1], 0, b.secs[w[1]][3])
            else: p, q = (y[1], y[2], y[3]), (w[1], w[2], w[3])
            if describe(a, *p) == describe(b, *q): stay[j] = A
            elif not y[0].startswith(('...', '@')):
                print('%s: %s is replaced (%d bytes, was %d)' % (M.U[k][0], y[0], w[3], y[3]))
                for t, l in M.log.items():
                    for x in l:
                        if x[:2] == (M.U[k][0], y[0]): print('   warning, already before the change: %s: %s' % (t.replace(' (main.dol is used)', ''), x[2]))
                for d in range(0, max(y[3], 1)): self.moved[A + d] = (k, j, d)
        for x in {b.syms[j][1] for j in new.values() if b.syms[j][0].startswith('...')}:       # data reached through the start of its section
            whole = [j for j in new.values() if b.syms[j][1] == x and b.syms[j][0].startswith('...')]
            if whole and not all(j in stay for j in whole):
                for j in new.values():
                    y = b.syms[j]
                    if y[1] == x and j in stay and not y[0].startswith('@'):
                        A = stay.pop(j)
                        for d in range(0, max(y[3], 1)): self.moved.setdefault(A + d, (k, j, d))

    def whole(self, k, o, sec):
        """a changed or added source: all its sections; data that did not change is a reference to its old place"""
        M = self.M; own = M.own[k] if sec else {}; stay = self.stay[k] if sec else {}; no = {}; secs = []; syms = []; name = {}
        kinds = CODE + DATA + ('.ctors', '.dtors') + (('extab', 'extabindex') if sec and 'NMWException' in M.U[k][0] else ())
        had = sec and any(s[0] == '.ctors' for s in M.obj(k).secs)
        for i, s in enumerate(o.secs):
            if s[0].split('$')[0] in kinds and s[3] and not (s[0] == '.ctors' and had): no[i] = len(secs) + 1; secs.append([sec if s[0] in CODE and sec else s[0], s[2], max(s[5], 4), s[4] if s[4] is not None else s[3], []])
        # names that the unchanged source used too although they exist nowhere: only parts that the original linker left out use them
        lost = {y[0] for y in M.obj(k).syms if y[1] == UNDEF and y[0]} if sec else ()
        for i, y in enumerate(o.syms):
            n, x, v, z, t, b = y
            if i in stay: name[i] = self.label(stay[i])
            elif x in no and n and t != SECTION:
                other = self.elsewhere(k, n) if sec and t == FUNC else None
                if other: name[i] = other; syms.append(('%s$%s_%d' % (n, k, i), no[x], v, z, t, LOCAL)); continue
                if t == FUNC and n in own: n = M.public(k, n); b = GLOBAL; self.keep.append(n)
                elif t == FUNC and b != LOCAL and (n in M.globals or sec and n in M.names[k]): b = WEAK
                elif b == LOCAL: n = '%s$%s_%d' % (n, k, i)
                elif not sec and t == FUNC or '$' in o.sec(x): self.keep.append(n)
                name[i] = n; syms.append((n, no[x], v, z, t, b))
            elif x == UNDEF and n: name[i] = self.outside(k, y)
        old = self.old_tables(k, o) if sec else []
        for x, s in no.items():
            for off, ty, si, add in o.rel.get(x, ()):
                y = o.syms[si]
                if any(o.syms[j][1] == x and o.syms[j][2] <= off < o.syms[j][2] + o.syms[j][3] for j in stay): continue      # an unused copy
                t = next((T[y[0]] for q, a, b, T in old if q == x and a <= off < b and y[0] in T), None)
                if t is not None: secs[s - 1][4].append((off, ty) + self.M.func_at(t)); continue
                if y[1] == UNDEF and y[0] in lost and not self.known(name[si]):
                    f = next((q[0] for q in o.syms if q[1] == x and q[4] == FUNC and q[2] <= off < q[2] + q[3]), '')
                    if f in own: print('warning: %s calls %s, which exists nowhere' % (f, y[0]))
                    name[si] = 'last_function'
                if si not in name:                          # start of a section
                    name[si] = 'start_%s_%d' % (k, si); syms.append((name[si], no[y[1]], y[2], 0, NOTYPE, LOCAL))
                secs[s - 1][4].append((off, ty, name[si], add))
        for a, (kk, j, d) in self.moved.items():
            if kk == k and (d == 0 or d < o.syms[j][3]) and (d == 0 or a in self.wanted()): syms.append((self.label(a), no[o.syms[j][1]], o.syms[j][2] + d, 0, NOTYPE, GLOBAL))
        self.add('changed_' + k if sec else 'added_' + k, [tuple(s) for s in secs], syms)

    def old_tables(self, k, o):
        """[(section, start, end, {function name: address})] of the replaced tables: a name that the old table had means the function that
        main.dol has there, also where the source calls it by a wrong name"""
        M = self.M; a = M.obj(k); R = []
        for A, (kk, j, d) in self.moved.items():
            if kk != k or d: continue
            n, x, v, z = o.syms[j][:4]; T = collections.defaultdict(set)
            for i, y in enumerate(a.syms):
                if y[0] == n and y[1]:
                    for off, ty, si, add in a.rel.get(y[1], ()):
                        w = M.target.get(A + off - y[2])
                        if ty == 1 and not add and y[2] <= off < y[2] + y[3] and w and w < self.orig.ctors[0] and a.syms[si][4] in (FUNC, NOTYPE): T[a.syms[si][0]].add(w)
            R.append((x, v, v + z, {m: next(iter(w)) for m, w in T.items() if len(w) == 1}))
        return R

    def known(self, n):
        return n in self.M.globals or n in FROM_LINKER or n in self.exported or n in self.newnames or n in self.labels.values() or n.startswith('local_')

    def elsewhere(self, k, n):
        """name in the link of the function that main.dol has in place of a copy in this source"""
        a = () if n in self.M.own[k] else self.M.copies.get((k, n), ()); f = self.M.func_at(next(iter(a))) if len(a) == 1 else None
        return f[0] if f and not f[1] else None

    def wanted(self):
        """addresses of data that something refers to"""
        if not hasattr(self, '_wanted'):
            M = self.M; self._wanted = set(M.target.values()) | set(M.placed.values())
            for v in M.votes.values(): self._wanted |= set(v)
            for v in M.at.values(): self._wanted |= v
        return self._wanted

    # ---- data
    def shift(self, a, sec):
        """offset of an address in its section, with the padding before it"""
        lo, hi = self.orig.sec[sec]
        return a - lo + sum(z for p, z in self.pads if lo <= p <= a and p < hi)

    def data(self):
        M = self.M; secs = []; syms = []; refs = []
        lo, size = self.orig.ctors; body = self.orig.read(lo, size); R = []
        for p in range(4, size - 4, 4):                    # the first entry comes from __init_cpp_exceptions.cpp, the closing zero from the linker
            w = struct.unpack_from('>I', body, p)[0]; f, d = M.func_at(w); assert not d; R.append((p - 4, 1, f, 0))
        for i, s in enumerate(DATA):
            lo, hi = self.orig.sec[s]
            if 'bss' in s: refs.append((s, hi - lo + sum(z for p, z in self.pads if lo <= p < hi), [])); continue
            b = bytearray(self.orig.read(lo, hi - lo)); rel = []
            for a in range(lo, hi & ~3, 4):
                if a in M.target:
                    w = M.target[a]; b[a - lo:a - lo + 4] = bytes(4)
                    rel.append((self.shift(a, s), 1) + (M.func_at(w) if w < self.orig.ctors[0] else (self.label(w), 0)))
            for p, z in reversed(self.pads):
                if lo <= p < hi: b[p - lo:p - lo] = bytes(z)
            refs.append((s, bytes(b), rel))
        for a, n in sorted(list(self.labels.items()) + [(a, n) for n, a in self.names.items()]):
            if a in self.moved and n[:2] == 'L_':
                k, j, d = self.moved[a]
                if d and d >= self.new[k].syms[j][3]: print('warning: %08x lies behind the end of the shorter %s' % (a, self.new[k].syms[j][0])); syms.append((n, len(secs) + 1, 0, 0, NOTYPE, GLOBAL))
                continue
            if a in self.moved: continue
            s = self.orig.where(a) or next(q for q, (l, e) in self.orig.sec.items() if e == a); syms.append((n, DATA.index(s) + 2, self.shift(a, s), 0, NOTYPE, GLOBAL))
        secs = [('.ctors', 2, 4, bytes(size - 8), R)] + [(s, 2 if s == '.rodata' else 3, 32, d, r) for s, d, r in refs]
        for i, s in enumerate(secs): n = 'orig_' + s[0][1:]; syms.insert(0, (n, i + 1, 0, s[3] if isinstance(s[3], int) else len(s[3]), OBJECT, GLOBAL)); self.keep.append(n)
        write_obj(os.path.join(OUT, 'data.o'), secs, syms); self.written.append(('data', secs, syms)); self.objects.insert(0, 'data.o')


def link(L):
    mwcc, _, wine = verify.settings(); exe = os.path.join(mwcc, LINKER, 'mwldeppc.exe')
    if not os.path.isfile(exe): sys.exit('missing linker ' + exe)
    with open(os.path.join(OUT, 'link.lcf'), 'w', newline='\n') as f: f.write(SCRIPT % '\n'.join(sorted(set(L.keep))))
    with open(os.path.join(OUT, 'link.rsp'), 'w', newline='\n') as f: f.write('\n'.join(L.objects) + '\n')
    for f in ('main.elf', 'main.map'):
        if os.path.exists(os.path.join(OUT, f)): os.remove(os.path.join(OUT, f))
    cmd = ([wine] if wine else []) + [exe] + '-nostdlib -proc gekko -fp hard -linkmode moreram -lcf link.lcf -map main.map -o main.elf @link.rsp'.split()
    r = subprocess.run(cmd, cwd=OUT, capture_output=True, text=True, errors='replace', stdin=subprocess.DEVNULL, **({'creationflags': HIDDEN} if os.name == 'nt' else {}))
    if r.returncode or not os.path.exists(os.path.join(OUT, 'main.elf')): sys.exit('the link failed:\n' + (r.stdout + r.stderr)[:4000])
    if (r.stdout + r.stderr).strip(): print((r.stdout + r.stderr)[:2000])


def check_link(L):
    """every reference in the finished program is calculated again from the symbol table: the linker has faults"""
    o = Obj(os.path.join(OUT, 'main.elf')); at = {}; count = 0; bad = []; skipped = set()
    for n, x, v, z, t, b in o.syms:
        if x and n and x != ABS or n in FROM_LINKER: at.setdefault(n, v)
    start = {}
    with open(os.path.join(OUT, 'main.elf'), 'rb') as f: b = f.read()
    sho, = struct.unpack_from('>I', b, 32)
    for i, s in enumerate(o.secs):
        if s[2] & 2 and s[4] is not None: start[struct.unpack_from('>I', b, sho + 40 * i + 12)[0]] = s[4]
    order = sorted(start)
    def word(a): q = order[bisect.bisect_right(order, a) - 1]; return struct.unpack_from('>I', start[q], a - q)[0]
    for name, secs, syms in L.written:
        for i, s in enumerate(secs):
            base = next((at[y[0]] - y[2] for y in syms if y[1] == i + 1 and y[0] in at and y[0][0] != '@'), None)
            if base is None: continue
            for off, ty, n, add in s[4]:
                if n not in at: skipped.add(n); continue
                a = base + (off & ~3); t = at[n] + signed(add); w = word(a); count += 1
                if ty == 10: good = (a + ((w & 0x3fffffc ^ 0x2000000) - 0x2000000)) == t
                elif ty == 1: good = w == t & 0xffffffff
                elif ty == 4: good = w & 0xffff == t & 0xffff
                elif ty == 5: good = w & 0xffff == t >> 16 & 0xffff
                elif ty == 6: good = w & 0xffff == t + 0x8000 >> 16 & 0xffff
                elif ty == 109:
                    r = w >> 16 & 31; good = r in (2, 13, 0) and ({13: at['_SDA_BASE_'], 2: at['_SDA2_BASE_'], 0: 0}[r] + ((w & 0xffff ^ 0x8000) - 0x8000)) == t
                else: good = True
                if not good: bad.append('%08x in %s.o: %08x, should reach %s+%x at %08x' % (a, name, w, n, add, t))
    print('%d references checked in the finished program, %d wrong' % (count, len(bad)))
    if skipped: print('not checked:', ' '.join(sorted(skipped)[:20]))
    if bad: sys.exit('\n'.join(bad[:40]))


def make_dol(orig):
    """main.elf -> main.dol, laid out like the original"""
    with open(os.path.join(OUT, 'main.elf'), 'rb') as f: b = f.read()
    entry, _, sho = struct.unpack_from('>III', b, 24); n, sx = struct.unpack_from('>HH', b, 48)
    H = [struct.unpack_from('>10I', b, sho + 40 * i) for i in range(n)]; S = {}
    for h in H:
        name = b[H[sx][4] + h[0]:b.index(b'\0', H[sx][4] + h[0])].decode()
        if h[2] & 2 and h[5]: S[name] = (h[3], h[5], b[h[4]:h[4] + h[5]] if h[1] != 8 else None)
    slots = [(0, '.init'), (1, '.text')] + [(7 + i, s) for i, s in enumerate(('extab', 'extabindex', '.ctors', '.dtors', '.rodata', '.data', '.sdata', '.sdata2'))]
    off, adr, siz = [0] * 18, [0] * 18, [0] * 18; body = b''
    for i, s in slots:
        if s not in S: continue
        d = S[s][2] + bytes(-S[s][1] % 32); off[i], adr[i], siz[i] = 0x100 + len(body), S[s][0], len(d); body += d
    bss = S['.bss'][0]; end = max(a + z for s, (a, z, _) in S.items() if 'bss' in s)
    out = struct.pack('>57I', *off, *adr, *siz, bss, end - bss, entry).ljust(0x100, b'\0') + body
    with open(os.path.join(OUT, 'main.dol'), 'wb') as f: f.write(out)
    return out, S


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('-j', type=int, default=4); ap.add_argument('--report', action='store_true')
    ap.add_argument('--fresh', action='store_true')
    ap.add_argument('--add', action='append', default=[], metavar='SOURCE'); ap.add_argument('--pad', action='append', default=[], metavar='ADDRESS:SIZE')
    a = ap.parse_args(); os.makedirs(OUT, exist_ok=True)
    pads = [tuple(int(x, 16) for x in p.split(':')) for p in a.pad]
    if any(z % 32 for _, z in pads): sys.exit('--pad: the size must be a multiple of 0x20')
    U = units([r for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv'))) if r['status'] == 'exact'])
    extra = {'add%d' % i: (os.path.relpath(s, REPO).replace('\\', '/'), '2.7', verify.GAME_FLAGS, []) for i, s in enumerate(a.add)}
    compile_units({**U, **extra}, a.j); refs, changed = know(U, a.j, a.fresh)
    if changed: print('changed: ' + ', '.join(U[k][0] for k in sorted(changed)))
    orig = Original(verify.settings()[1]); M = Model(U, refs, orig)
    if a.report:
        print('%-8s %9s %9s %7s %9s | words that hold an address: from sources, copied (of these to code)' % ('section', 'bytes', 'sources', '%', 'main.dol'))
        for s, c in M.count.items(): print('%-8s %9d %9d %6.1f%% %9d | %6d %6d (%d)' % (s, c['size'], c['ours'], 100 * c['ours'] / c['size'], c['size'] - c['ours'], c['refs'], c['copied'], c['code']))
        for t, l in sorted(M.log.items()):
            print('%s: %d' % (t, len(l)))
            for x in l: print('   ' + ' '.join(x))
    print('linking', flush=True); L = Link(M, changed, pads, [(k, os.path.join(OUT, 'obj', k + '.o')) for k in extra]); link(L); check_link(L); out, S = make_dol(orig)
    same = out == orig.dol.b
    print('build/link/main.dol: %d bytes, sha1 %s%s' % (len(out), hashlib.sha1(out).hexdigest(), ', identical to your main.dol' if same else ''))
    if same and changed:                            # corrections of the sources, not changes of the program
        know(U, a.j, True)
    if not same and not changed and not pads and not extra: sys.exit('no change, but the program differs from main.dol')


if __name__ == '__main__': main()
