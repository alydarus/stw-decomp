#!/usr/bin/env python3
"""layoutcheck.py - find private copies of the shared game classes (include/include/shared/).

A source that describes Character, Health, Activity ... with a struct of its own still compiles after the shared class has changed, and then uses the old
offsets without any warning. So every source has to use the shared header, or tie its own struct to it with a compile-time check at its end:
    #include "include/shared/as_shared.h"
    SAME_LAYOUT(Mine, AT(Mine, x31a, Shared_Character, health.hp) && ...);      every member of the struct
(SAME_SIZE and SAME_OFFSET of include/shared/types.h count as well.)

  python tools/layoutcheck.py                 all sources and headers; exit code 1 when there is a copy that data/layout_copies.csv does not list
  python tools/layoutcheck.py FILE...         these files
  python tools/layoutcheck.py --strict        listed copies count as failures too
  python tools/layoutcheck.py --list          print every copy with its line and the reason
  python tools/layoutcheck.py --update        maintainer only: rewrite data/layout_copies.csv with what is found now (only ever to make it shorter)

It needs no compiler and no disc. It reads the text of the struct definitions and works out the offsets itself, so it finds
  name    a struct with data members under the name of a shared class
  shape   a struct whose members stand at offsets that are typical for a shared class (at least three for Character, Health, CombatManager; for an
          activity: flags, pointer at +4, number at +8, table pointer at +0xc)
  size    the size of Character written as a number (0xea0, 3744)
  listed  a struct that data/layout_copies.csv names although the text alone does not show it (views with one or two members, found with the data flow
          of main.dol). Deleting or converting the struct ends the entry.
A view with only one or two members that is new and not listed cannot be recognised: review still has to look for those."""
import argparse, csv, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(HERE)
LIST = os.path.join(REPO, 'data', 'layout_copies.csv')
SHARED_DIR = 'include/include/shared/'
SHARED = {'Character', 'Entity', 'AnimPlayer', 'Activity', 'ActivityData', 'ActivitySlot', 'Health', 'AttackGroup', 'PathBody', 'CombatManager',
          'MsgRing', 'MsgSlot', 'BattleStats', 'CellLink'}
# typical members: offset -> size in bytes (None: any). Only offsets that the data-flow scan found in many functions.
SHAPE = {
    'Character': {0xbc: 4, 0xc0: 4, 0xc4: 4, 0x188: 4, 0x18c: 4, 0x194: 4, 0x198: 4, 0x19c: 4, 0x1a0: 4, 0x1a8: 4, 0x1ac: 4, 0x1b0: 1, 0x1c4: 1, 0x232: 1,
                  0x233: 1, 0x234: 1, 0x235: 1, 0x236: 1, 0x239: 1, 0x23a: 1, 0x24c: None, 0x254: 4, 0x308: 1, 0x30c: 1, 0x310: None, 0x31a: 2,
                  0x34c: 4, 0x352: 1, 0x43c: 4, 0x4fb: 1, 0x520: 4, 0x53c: 4, 0x544: 4, 0x548: 4, 0x564: 4, 0x56c: 1, 0x580: 4, 0x598: 4, 0x5c0: 4,
                  0x5cc: 4, 0x5d0: 1, 0x5e4: 4, 0x5f4: 4},
    'Health': {0x30: 1, 0x31: 1, 0x32: 1, 0x38: 4, 0x3c: 4, 0x40: 1, 0x42: 1, 0x43: 1, 0x64: None, 0x104: None, 0x118: 1, 0x119: 1, 0x11c: 4, 0x124: 4,
               0x128: 4},
    'CombatManager': {0xd0: 4, 0xdd: 1, 0xde: 1, 0xfc: 4, 0x104: 4, 0x108: 4, 0x118: 4, 0x11c: 4, 0x124: 4, 0x12c: 4, 0x138: 4},
}
# other classes that look like one of these: file address and struct
OTHER = {('80190d94', 'Ballista3'), ('80191a08', 'Ballista3'), ('80191a80', 'O'), ('8024bbb4', 'Move')}


def plausible(k, mem):
    """extra conditions against look-alikes: mem = {offset: (size, name, is pointer)}"""
    ptr = lambda o: o in mem and mem[o][2]
    if k == 'Health':       # the records of the animation table and the level file also have bytes at +0x30 or words at +0x38
        return ptr(0) and any(0x40 <= o < 0x140 for o in mem)
    if k == 'CombatManager':
        return (0xd0 in mem or ptr(0xfc)) and (0x104 not in mem or ptr(0x104) or mem[0x104][0] > 4)
    if k == 'Character':    # ballistas have counters at +0x19c .. +0x1ac
        return any(o < 0x190 and o >= 0xbc or o >= 0x1b0 for o in mem)
    return True


PRIM = {'char': 1, 'bool': 1, 'u8': 1, 's8': 1, 'uchar': 1, 'u16': 2, 's16': 2, 'short': 2, 'ushort': 2, 'int': 4, 'long': 4, 'float': 4, 'f32': 4, 'u32': 4,
        's32': 4, 'uint': 4, 'unsigned': 4, 'double': 8, 'f64': 8, 'u64': 8, 's64': 8}
VEC = {'V3': 12, 'V4': 16, 'Vec3': 12, 'Vec4': 16, 'M44': 64, 'Bits8': 1, 'AIBits': 1}
PAD = re.compile(r'^_*(p|pad|unk|gap|fill|un|q|pp|junk|skip|r)_?[0-9a-f]*[a-z]?_*$|^_?pad', re.I)


def file_key(path):
    """address in front of a source name (names change, addresses do not), else the path"""
    m = re.match(r'([0-9a-f]{8})(?=[_.])', os.path.basename(path))
    return m.group(1) if m else path


def blank(text):
    """comments and strings replaced by spaces, same length"""
    return re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', lambda m: re.sub(r'[^\n]', ' ', m.group()), text, flags=re.S)


def number(s):
    """value of a constant array bound, or None"""
    s = re.sub(r'\b(0x[0-9a-fA-F]+|\d+)[uUlL]*\b', r'\1', s.strip())
    if not re.match(r'^[0-9a-fA-FxX+\-*/() ]+$', s): return None
    try: return int(eval(s, {'__builtins__': {}}))
    except Exception: return None


def closing(t, i):
    d = 0
    for j in range(i, len(t)):
        if t[j] == '{': d += 1
        elif t[j] == '}':
            d -= 1
            if d == 0: return j
    return len(t) - 1


class Struct:
    def __init__(self, name, line, base): self.name = name; self.line = line; self.base = base; self.mem = {}; self.size = 0; self.align = 1; self.virt = None; self.data = 0


def parse_body(body, known, st, union=False):
    """fills st.mem {offset: (size, name)}; an offset is lost at a member of unknown size and found again at a pad written [0xEND - 0xSTART]"""
    off = 0; bit = 0; top = 0; i = 0
    def put(name, size, align, count=1, ptr=False):
        nonlocal off, top, bit
        if union: off_ = 0
        else: off_ = None if off is None else (off + align - 1) // align * align
        if off_ is not None and name and not PAD.match(name): st.mem.setdefault(off_, (size, name, ptr))
        if name and not PAD.match(name): st.data += 1
        st.align = max(st.align, align); bit = 0
        if off_ is None or size is None or count is None: off = None if not union else 0
        else:
            if not union: off = off_ + size * count
            top = max(top, off_ + size * count)
    while i < len(body):
        m = re.compile(r'\s*(?:(?:public|private|protected)\s*:\s*)?').match(body, i); i = m.end()
        if i >= len(body): break
        q = re.compile(r'(?:typedef\s+)?(struct|union|class)\s*(\w*)\s*(:[^{;]*)?\{').match(body, i)
        if q:                                                    # nested definition, perhaps with members declared behind it
            e = closing(body, q.end() - 1); sub = Struct(q.group(2), 0, q.group(3)); parse_body(body[q.end():e], known, sub, q.group(1) == 'union')
            j = body.find(';', e); names = body[e + 1:j].strip() if j > 0 else ''
            if q.group(2): known[q.group(2)] = (sub.size, sub.align)
            if names or not q.group(2):
                for n in (names.split(',') if names else ['']):
                    a = re.match(r'\s*(\*?)\s*(\w*)\s*(?:\[([^\]]*)\])?', n); cnt = number(a.group(3)) if a.group(3) else 1
                    if not a.group(2) and off is not None:       # anonymous: its members belong to the outer struct
                        b0 = 0 if union else (off + sub.align - 1) // sub.align * sub.align
                        for o, v in sub.mem.items(): st.mem.setdefault(b0 + o, v)
                    put(a.group(2), 4 if a.group(1) else sub.size, 4 if a.group(1) else sub.align, cnt)
            i = (j if j > 0 else e) + 1; continue
        j = body.find(';', i); b = body.find('{', i)
        if j < 0: break
        if 0 <= b < j:                                           # function with a body
            if re.match(r'\s*virtual\b', body[i:b]) and st.virt is None: st.virt = off; put('', 4, 4)
            i = closing(body, b) + 1
            while i < len(body) and body[i] in ' \t\r\n;': i += 1
            continue
        d = body[i:j].strip(); i = j + 1
        if not d or re.match(r'(friend|using|typedef|static|enum)\b', d): continue
        if re.match(r'virtual\b', d):
            if st.virt is None: st.virt = off; put('', 4, 4)
            continue
        if '(' in d and not re.search(r'\(\s*\*', d): continue   # function declaration
        if re.search(r'\(\s*\*', d): put(re.search(r'\*\s*(\w*)', d).group(1), 4, 4); continue
        d = re.sub(r'\b(const|volatile|mutable|register|struct|class|union|enum)\b', ' ', d)
        m = re.match(r'\s*((?:unsigned|signed)\s+(?:char|short|int|long)|unsigned|signed|\w+(?:::\w+)*(?:<[^;]*>)?)\s*(.*)$', d, re.S)
        if not m: off = None; continue
        ty = ' '.join(m.group(1).split()); w = ty.split()[-1]
        size, align = (PRIM[w],) * 2 if w in PRIM else (VEC[ty], min(VEC[ty], 4) if VEC[ty] != 1 else 1) if ty in VEC and ty not in known else known.get(ty, (None, 4))
        for part in re.split(r',(?![^\[]*\])', m.group(2)):
            part = part.strip()
            f = re.match(r'^(\w*)\s*:\s*(\w+)$', part)
            if f and size:                                       # bit field
                n = number(f.group(2)) or 0
                if union or off is None: st.data += bool(f.group(1)); continue
                if bit == 0 or bit + n > size * 8 or n == 0: put(f.group(1) or 'bits', size, align); bit = n
                else: bit += n; st.data += bool(f.group(1))
                continue
            a = re.match(r'^(\*+)?\s*(?:const\s+)?(\w+)\s*((?:\[[^\]]*\]\s*)*)$', part)
            if not a: off = None; continue
            dims = re.findall(r'\[([^\]]*)\]', a.group(3)); cnt = 1; end = None
            for x in dims:
                v = number(x); cnt = None if v is None or cnt is None else cnt * v
                y = re.match(r'^\s*(0x[0-9a-fA-F]+)\s*-\s*(0x[0-9a-fA-F]+|\d+)', x)
                if y and len(dims) == 1 and size == 1: end = int(y.group(1), 16)
            put(a.group(2), 4 if a.group(1) else size, 4 if a.group(1) else align, cnt, bool(a.group(1)))
            if end is not None and PAD.match(a.group(2)) and not union: off = end; top = max(top, end)
    st.size = (top + st.align - 1) // st.align * st.align if off is not None or union else None
    if st.size is None: st.size = None


def structs(text):
    """every struct with a body at any level outside other structs"""
    t = blank(text); known = {}; out = []; i = 0
    rx = re.compile(r'\b(struct|class|union)\s*(\w*)\s*(:[^{;()]*)?\{')
    while True:
        m = rx.search(t, i)
        if not m: return t, out
        e = closing(t, m.end() - 1); tail = re.match(r'\s*(\w*)\s*;', t[e + 1:]); td = re.search(r'\btypedef\s*$', t[:m.start()])
        name = m.group(2) or (tail.group(1) if tail and td else '')
        s = Struct(name, t.count('\n', 0, m.start()) + 1, (m.group(3) or '').strip(': \t\r\n'))
        parse_body(t[m.end():e], known, s, m.group(1) == 'union')
        for n in {name, tail.group(1) if tail and td else ''} - {''}: known[n] = (s.size, s.align)
        if m.group(1) != 'union': out.append(s)
        i = e + 1


def activity_shape(s):
    if s.base or s.virt != 0xc: return False
    m = s.mem
    # the menu actions (table 80322e58) have the same shape with the pointer at +8: another class
    return 4 in m and 8 in m and m[4][2] and m[8][0] == 4 and not m[8][2] and 0 in m and m[0][0] in (1, 2, 4) and not m[0][2]


def guarded(t, name):
    return re.search(r'\bSAME_(?:SIZE|OFFSET|LAYOUT)\s*\(\s*%s\s*,' % re.escape(name), t)


def on_shared(t, line):
    """the struct starts with a member of a shared class (struct Act { ActivityData base; ... }): converted"""
    body = '\n'.join(t.split('\n')[line - 1:line + 3]); i = body.find('{')
    return re.match(r'\{\s*(?:struct\s+)?(?:ActivityData|%s)\s+\w+\s*;' % '|'.join(sorted(SHARED)), body[i:]) is not None


def check(path, listed):
    """[(struct, class, reason, line)] of one file"""
    raw = open(os.path.join(REPO, path), encoding='utf-8', errors='replace').read(); t, L = structs(raw); out = []
    names = {}
    for s in L: names.setdefault(s.name, s)
    for s in L:
        if not s.data or not s.name and not s.mem: continue
        c = why = None
        if (file_key(path), s.name) in listed and not s.base and not on_shared(t, s.line): c, why = listed[(file_key(path), s.name)], 'listed'
        if s.name in SHARED and s.data and not s.base and not (s.name == 'Entity' and not any(4 <= o < 0x14 for o in s.mem)): c, why = s.name, 'name'
        elif not s.base and activity_shape(s): c, why = 'Activity', 'shape'
        else:
            for k, sig in SHAPE.items():
                hit = [o for o, z in sig.items() if o in s.mem and (z is None or s.mem[o][0] == z)]
                far = [o for o in s.mem if o > 0xe0] if k == 'Character' else [0]
                rest = [o for o in s.mem if o not in hit]
                if len(hit) >= 3 and far and len(hit) >= len(rest) * 0.5 and plausible(k, s.mem) and (file_key(path), s.name) not in OTHER: c, why = k, 'shape'; break
        if c and not (s.name and guarded(t, s.name)): out.append((s.name or '(no name)', c, why, s.line))
    for m in re.finditer(r'\b(0x0*ea0|3744)\b', t, re.I):
        n = t.count('\n', 0, m.start()) + 1
        if re.search(r'(SAME_SIZE|\+\s*0xea0\b.*D_803d6c24|D_803d6c24\s*\+)', t.split('\n')[n - 1], re.I): continue     # 803d6c24 + 0xea0 is another table
        out.append(('0xea0', 'Character', 'size', n))
    return out


def files():
    for top in ('src/game', 'include/match', 'include/include'):
        for d, _, fs in os.walk(os.path.join(REPO, top)):
            for f in sorted(fs):
                p = os.path.relpath(os.path.join(d, f), REPO).replace('\\', '/')
                if f.endswith(('.c', '.cpp', '.h', '.hpp')) and not p.startswith(SHARED_DIR): yield p


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*'); ap.add_argument('--strict', action='store_true'); ap.add_argument('--list', action='store_true')
    ap.add_argument('--update', action='store_true')
    a = ap.parse_args()
    old = list(csv.DictReader(open(LIST, encoding='utf-8'))) if os.path.exists(LIST) else []
    listed = {(r['file'], r['struct']): r['class'] for r in old}
    todo = [os.path.relpath(os.path.abspath(f), REPO).replace('\\', '/') for f in a.files] if a.files else sorted(files())
    found = []
    for p in todo: found += [(p,) + x for x in check(p, listed)]
    keys = {(file_key(p), s) for p, s, c, w, n in found}
    new = [x for x in found if (file_key(x[0]), x[1]) not in listed]; kn = [x for x in found if (file_key(x[0]), x[1]) in listed]
    if a.update:
        if a.files: sys.exit('--update needs a run over all files')
        rows = sorted({(file_key(p), s, c, w) for p, s, c, w, n in found})
        with open(LIST, 'w', newline='', encoding='utf-8') as f:
            w = csv.writer(f, lineterminator='\n'); w.writerow(['file', 'struct', 'class', 'reason']); w.writerows(rows)
        print('wrote data/layout_copies.csv: %d copies' % len(rows)); return
    if a.list:
        for p, s, c, w, n in found: print('%s:%d: %s is a copy of %s (%s)%s' % (p, n, s, c, w, '' if (file_key(p), s) in listed else ' NEW'))
    else:
        for p, s, c, w, n in new: print('%s:%d: %s is a copy of %s (%s); use include/shared/, or SAME_SIZE / SAME_OFFSET' % (p, n, s, c, w))
    keyset = {file_key(p) for p in todo}
    gone = [k for k in listed if k not in keys and k[0] in keyset]
    if gone: print('%d entries of data/layout_copies.csv are done and can be removed (--update)' % len(gone))
    by = {}
    for p, s, c, w, n in found: by[c] = by.get(c, 0) + 1
    bad = len(new) + (len(kn) if a.strict else 0)
    print('layoutcheck: %d files, %d copies (%s), %d of them not listed -> %s' % (len(todo), len(found), ', '.join('%s %d' % x for x in sorted(by.items())), len(new), 'FAIL' if bad else 'PASS'))
    sys.exit(1 if bad else 0)


if __name__ == '__main__': main()
