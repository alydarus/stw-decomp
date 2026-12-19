#!/usr/bin/env python3
r"""constcheck.py - compare the DATA a compiled function reaches with the DOL: texts, constants, starting values, tables.

verify.py compares instructions; the address of a stored value is filled in by the linker, so a wrong value behind it is
invisible there. Every relocation of the function that names an object defined in the same .o (.rodata .sdata2 .sbss2
.sdata .data .sbss .bss) is paired with the DOL instruction at the same offset, which gives the object's address in the
DOL; then all bytes of the object are compared, and relocations inside the data (jump tables, pointer tables) are
followed. verify.py and verify_all.py call this for every function whose instructions match.

problems(check(...)) -> (errors, warnings): an error is a value that clearly differs; what has no safe answer is a warning."""
import collections, re, struct
from elftools.elf.elffile import ELFFile
R = {2: 0x80482300, 13: 0x8047fc80}      # small-data base registers, set at 8000332c..80003338
DATA = ('.rodata', '.sdata2', '.sbss2', '.sdata', '.data', '.sbss', '.bss')
LOADS = {32: 4, 33: 4, 34: 1, 35: 1, 40: 2, 41: 2, 42: 2, 43: 2, 48: 4, 49: 4, 50: 8, 51: 8}
DB, SECS, BSS = b'', [], (0, 0)


def load(dol):
    """use this main.dol (bytes)"""
    global DB, SECS, BSS
    if DB is dol: return
    h = struct.unpack('>54I', dol[:0xd8])
    SECS = [(h[i], h[18 + i], h[36 + i]) for i in range(18) if h[36 + i]]
    BSS = struct.unpack('>2I', dol[0xd8:0xe0]); DB = dol


def sx(v): return v - 0x10000 if v & 0x8000 else v


def rd(a, n):
    """bytes of the DOL; memory the DOL does not fill but start-up clears (bss range) reads as zero; None = outside"""
    for o, v, s in SECS:
        if v <= a and a + n <= v + s: return DB[o + a - v:o + a - v + n]
    if BSS[0] <= a and a + n <= BSS[0] + BSS[1] and not any(v < a + n and a < v + s for o, v, s in SECS): return bytes(n)
    return None


def addr_in(name):
    m = re.search(r'(8[0-4][0-9a-fA-F]{6})(?![0-9a-fA-F])', name)
    return int(m.group(1), 16) if m else None


class Obj:
    def __init__(s, path):
        with open(path, 'rb') as f:
            e = ELFFile(f)
            s.sec = [(x.name, (x.data() if x['sh_type'] != 'SHT_NOBITS' else bytes(x['sh_size']))) for x in e.iter_sections()]
            s.syms = [(y.name, y['st_shndx'], y['st_value'], y['st_size'], y['st_info']['type']) for y in e.get_section_by_name('.symtab').iter_symbols()]
            s.rel = collections.defaultdict(list)
            for x in e.iter_sections():
                if x['sh_type'] in ('SHT_RELA', 'SHT_REL'):
                    for r in x.iter_relocations():
                        s.rel[x['sh_info']].append((r['r_offset'], r['r_info_type'], r['r_info_sym'], r.entry.get('r_addend', 0)))
        s.text = [i for i, x in enumerate(s.sec) if x[0] == '.text']
        s.funcs = [y for y in s.syms if y[4] == 'STT_FUNC' and y[1] in s.text and y[3]]

    def pick(s, sym, addr, size):
        F = s.funcs
        for c in ([y for y in F if y[0] == sym], [y for y in F if y[0].startswith(sym + '__')], [y for y in F if '%08x' % addr in y[0].lower()],
                  [y for y in F if y[3] == size]):
            c = [y for y in c if y[3] == size]
            if c: return c[0]
        return None


RA_DEST = {28, 60, 124, 284, 316, 412, 444, 476, 24, 536, 792, 824, 922, 954, 26}


def reach(ref, start):
    """offsets an object is used at. start: {word index: (key, offset)} = this instruction puts object + offset in its rD.
    One pass in address order: follows addi / mr copies, loads and stores, call arguments -> {key: set((offset, size or 0))}"""
    use = collections.defaultdict(set); reg = {}; based = set()     # based: registers that served as base for another address
    for i in range(0, len(ref), 4):
        w = struct.unpack('>I', ref[i:i + 4])[0]; op = w >> 26; d, a, b = w >> 21 & 31, w >> 16 & 31, w >> 11 & 31; xo = w >> 1 & 1023
        if i in start:
            k, off, dr = start[i]; based.discard(dr)
            if op in LOADS or 36 <= op <= 55: use[k].add((off, LOADS.get(op, 4)))
            if op in (14, 24) or op < 32: reg[dr] = (k, off); continue
            if 32 <= op <= 43: reg.pop(d, None)
            continue
        def hit(r):
            if r in reg: use[reg[r][0]].add((reg[r][1], -1 if r in based else 0))
        if op == 18 and w & 1 or op == 19 and w & 1 or op == 16 and w & 1:
            for r in range(3, 11): hit(r)
            for r in [0] + list(range(3, 13)): reg.pop(r, None); based.discard(r)
        elif op == 19 and xo == 16: hit(3)
        elif op == 14:
            if a and a in reg:
                reg[d] = (reg[a][0], reg[a][1] + sx(w & 0xffff)); use[reg[d][0]].add((reg[d][1], 0)); based.discard(d)
                if d != a: based.add(a)
            else: reg.pop(d, None)
        elif op == 31 and xo == 444 and d == b:
            if d in reg: reg[a] = reg[d]; based.discard(a); based.add(d)
            else: reg.pop(a, None)
        elif op == 31:
            hit(a); hit(b)
            if xo in RA_DEST: hit(d); reg.pop(a, None)
            elif xo in (151, 183, 215, 247, 407, 439, 661, 663, 727, 695, 759): hit(d)
            elif xo not in (0, 32, 4, 535, 567, 599, 631, 86, 54, 470, 1014, 982): reg.pop(d, None)
        elif 32 <= op <= 55:
            if a in reg: use[reg[a][0]].add((reg[a][1] + sx(w & 0xffff), LOADS.get(op, {36: 4, 37: 4, 38: 1, 39: 1, 44: 2, 45: 2, 52: 4, 53: 4, 54: 8, 55: 8}.get(op, 0))))
            if op in (36, 37, 38, 39, 44, 45): hit(d)
            elif op <= 43: reg.pop(d, None)
        elif op in (56, 57, 60, 61):
            if a in reg: use[reg[a][0]].add((reg[a][1] + sx(w << 4 & 0xffff) // 16, 8))
        elif op in (10, 11): hit(a)
        elif op in (7, 8, 12, 13, 15): hit(a) if op != 15 else None; reg.pop(d, None)
        elif 20 <= op <= 29: hit(d); reg.pop(a, None)
    return use


def check(path, addr, size, sym):
    """-> dict(state, items=[...]); item = dict(kind, what, sec, size, dol, ours, orig, why)"""
    o = Obj(path); f = o.pick(sym, addr, size)
    if not f: return dict(state='nofunc', items=[])
    ti, base = f[1], f[2]; td = o.sec[ti][1]; ref = rd(addr, size)
    rels = sorted(r for r in o.rel[ti] if base <= r[0] < base + size)
    mask = {}
    for off, t, si, ad in rels:
        mask[off & ~3] = mask.get(off & ~3, 0) | {10: 0x3fffffc, 2: 0x3fffffc, 109: 0x1fffff}.get(t, 0xffff if t in (3, 4, 5, 6) else 0xfffc if t in (7, 8, 9, 11, 12, 13) else 0xffffffff)
    for i in range(0, size, 4):
        a, b = struct.unpack('>I', td[base + i:base + i + 4])[0], struct.unpack('>I', ref[i:i + 4])[0]
        if (a ^ b) & ~mask.get(base + i, 0): return dict(state='notexact', items=[])
    L = []; place = collections.defaultdict(dict)      # (sec, sym offset) -> {dol address: [sites]}
    info = {}; start = {}

    def add(kind, what, sec='', n=0, dol=None, ours='', orig='', why=''):
        L.append(dict(kind=kind, what=what, sec=sec, size=n, dol='%08x' % dol if dol is not None else '', ours=ours, orig=orig, why=why))

    has = {(si, ad) for off, t, si, ad in rels if t == 4}
    for off, t, si, ad in rels:
        nm, shn, val, sz, ty = o.syms[si]
        if isinstance(shn, str) or o.sec[shn][0] not in DATA:
            if not isinstance(shn, str) and o.sec[shn][0] not in ('.text', '.init'): add('unresolved', nm, o.sec[shn][0], sz, why='section')
            continue
        sn = o.sec[shn][0]; io = (off & ~3) - base; dw = struct.unpack('>I', ref[io:io + 4])[0]
        ra, imm = dw >> 16 & 31, sx(dw & 0xffff); w = struct.unpack('>I', td[base + io:base + io + 4])[0]
        if t == 109:
            if ra not in R: add('unresolved', nm, sn, sz, why='base r%d at +%x' % (ra, io)); continue
            da = R[ra] + imm
            if (ra == 2) != (sn in ('.sdata2', '.sbss2')): add('diff', nm, sn, sz, da, why='small-data register r%d at +%x' % (ra, io))
        elif t == 4:
            hs = [r for r in rels if r[1] in (6, 5) and r[2:] == (si, ad)]
            rb = w >> 16 & 31      # base register of our low half = target register of its lis
            hb = [r for r in hs if (struct.unpack('>I', td[(r[0] & ~3):(r[0] & ~3) + 4])[0] >> 21 & 31) == rb] or hs
            if w >> 26 == 24: rb = w >> 21 & 31
            hp = [r for r in hb if r[0] < off] or hb
            if not hp: add('unresolved', nm, sn, sz, why='low half without lis at +%x' % io); continue
            h = hp[-1]; hw = struct.unpack('>I', rd(addr + (h[0] & ~3) - base, 4))[0]
            if hw >> 26 != 15: add('unresolved', nm, sn, sz, why='no lis at +%x' % ((h[0] & ~3) - base)); continue
            da = ((hw & 0xffff) << 16) + (imm if h[1] == 6 else imm & 0xffff) & 0xffffffff
        elif t in (5, 6):
            if (si, ad) not in has: add('unresolved', nm, sn, sz, why='lis without low half at +%x' % ((off & ~3) - base))
            continue
        else: add('unresolved', nm, sn, sz, why='relocation type %d' % t); continue
        # nm + ad is at da
        n_ = LOADS.get(dw >> 26)
        place[(shn, val, sz, nm)].setdefault(da - ad & 0xffffffff, []).append((io, ad, n_))
        info[(shn, val, sz, nm)] = sn
        start[io] = ((shn, val, sz, nm), ad, dw >> 16 & 31 if dw >> 26 == 24 else dw >> 21 & 31)
    todo = []; use = reach(ref, start); direct = {(k[0], k[1]) for k in place}
    for k, d in place.items():
        shn, val, sz, nm = k
        if len(d) > 1:      # one object of ours, several places in the original
            add('note' if info[k] in ('.sdata2', '.sbss2', '.rodata') else 'mixed', nm, info[k], sz, why='several addresses: ' + ' '.join('%08x' % x for x in sorted(d)))
        for da, sites in d.items(): todo.append((shn, val, sz, nm, da, sites))
    seen = set()
    while todo:
        shn, val, sz, nm, da, sites = todo.pop(0)
        if (shn, val, da) in seen: continue
        seen.add((shn, val, da))
        sn, sd = o.sec[shn]
        if not sz or nm.startswith('...'):      # section symbol / pooled data: everything up to the end of the section
            hi = len(sd); why = 'pooled'
            parts = sorted({(v, z, n) for n, s, v, z, y in o.syms if s == shn and z and v >= val and not n.startswith('...')})
            U = {u for u, n in use.get((shn, val, sz, nm), ())}
            if parts: parts = [p for p in parts if any(p[0] - val <= u < p[0] - val + p[1] for u in U)]      # only what the code reaches from the base
            if not parts and any(n[1] == shn and n[3] for n in o.syms): add('unresolved', nm, sn, 0, da, why='pooled base, no use found'); continue
            if not parts: parts = [(val, hi - val, nm)]
        else: parts = [(val, sz, nm)]; why = ''
        for v, z, n in parts:
            ad = da + v - val
            mine = sd[v:v + z]; orig = rd(ad, z)
            if orig is None: add('unresolved', n, sn, z, ad, mine[:64].hex(), '', 'address not in the DOL'); continue
            mine = bytearray(mine); og = bytearray(orig); bad = ''; unk = []
            for ro, rt, rs, rad in o.rel[shn]:
                if not v <= ro < v + z: continue
                x = ro - v; tn, ts, tv, tz, ty = o.syms[rs]
                if rt != 1: unk.append('relocation type %d' % rt); continue
                got = struct.unpack('>I', orig[x:x + 4])[0]
                mine[x:x + 4] = og[x:x + 4] = b'\0\0\0\0'
                if got == 0 and tn.startswith('__RTTI__'): add('note', tn, sn, 4, ad + x, why='type info pointer, 0 in the original'); continue
                if got == 0 and ty == 'STT_FUNC' or got == 0 and isinstance(ts, str): bad += ' +%x %s, original 0' % (x, tn); continue
                if isinstance(ts, str):      # defined elsewhere: the name is all we have
                    wa = addr_in(tn)
                    if wa is None: unk.append('%s=%08x' % (tn, got))
                    elif wa + rad != got: bad += ' +%x %s, original %08x' % (x, tn, got)
                elif ts == ti and base <= tv + rad < base + size:
                    if addr + tv + rad - base != got: bad += ' +%x code +%x, original %08x' % (x, tv + rad - base, got)
                elif o.sec[ts][0] == '.text':
                    wa = addr_in(tn)
                    if wa is None: unk.append('%s=%08x' % (tn, got))
                    elif wa + rad != got: bad += ' +%x %s, original %08x' % (x, tn, got)
                elif o.sec[ts][0] in DATA:
                    if not tz or tn.startswith('...'):      # pointer written as section + offset: take the object that holds it
                        h = [y for y in o.syms if y[1] == ts and y[3] and not y[0].startswith('...') and y[2] <= tv + rad < y[2] + y[3]]
                        if h: todo.append((ts, h[0][2], h[0][3], h[0][0], got - (tv + rad - h[0][2]) & 0xffffffff, [])); continue
                    todo.append((ts, tv, tz, tn, got - rad & 0xffffffff, []))
                else: unk.append('%s in %s' % (tn, o.sec[ts][0]))
            if mine != og or bad:
                # which sites read a byte that differs (constant offsets only; an address taken = the whole object)
                D = [i for i in range(z) if mine[i] != og[i]]
                if n.startswith('@stringBase') and D:      # string pool: judge every string the code uses by itself
                    U = {u for u, _ in use.get((shn, val, sz, nm), ())}
                    if not U or any(u >= z or u < 0 for u in U): add('unresolved', n, sn, z, ad, why='string pool differs, use of it unclear'); continue
                    wr = 0
                    for u in sorted(U):
                        e1 = mine.find(b'\0', u); s1 = bytes(mine[u:e1 if e1 >= 0 else z]); s2 = rd(ad + u, 400) or orig[u:]; s2 = s2.split(b'\0')[0]
                        if s1 != s2 and (u, 0) in use[(shn, val, sz, nm)] | {(x, 0) for x, y in use[(shn, val, sz, nm)] if y > 0}: wr += 1; add('diff', n + '+%x' % u, sn, len(s1) + 1, ad + u, repr(s1)[1:], repr(s2)[1:], 'string used by the code')
                    if not wr: add('filler', n, sn, z, ad, why='%d bytes differ in strings the code does not use' % len(D))
                    continue
                s0 = min(D) & ~3 if D else 0
                add('diff', n, sn, z, ad, bytes(mine).hex() if z <= 64 else '+%x ' % s0 + bytes(mine[s0:s0 + 48]).hex(),
                    bytes(og).hex() if z <= 64 else '+%x ' % s0 + bytes(og[s0:s0 + 48]).hex(), (why + ' %d bytes differ' % len(D) + bad).strip())
            elif not unk: add('ok', n, sn, z, ad, why=why)
            if unk: add('unresolved', n, sn, z, ad, why='names without address: ' + ' '.join(unk)[:300])
    ks = {i['kind'] for i in L}
    st = 'diff' if 'diff' in ks else 'mixed' if 'mixed' in ks else 'unresolved' if 'unresolved' in ks else 'filler' if 'filler' in ks else 'ok' if L else 'nodata'
    return dict(state=st, items=L)


def problems(r):
    """(errors, warnings) of a check() result, as short texts"""
    err, warn = [], []
    for i in r['items']:
        if i['kind'] in ('ok', 'note'): continue
        t = '%s at %s: %s' % (i['what'], i['dol'] or '?', i['why'])
        if i['kind'] == 'diff' and ' 0 bytes differ' not in ' ' + i['why']:
            err.append(t + (' (yours %s, DOL %s)' % (i['ours'][:80], i['orig'][:80]) if i['ours'] else ''))
        else: warn.append(i['kind'] + ' ' + t)
    return err, warn
