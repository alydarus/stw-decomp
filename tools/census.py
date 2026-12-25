r"""census.py - per-function "how authentic is this match" census for the exact functions in data/functions.csv.

    python tools/census.py                 # read sources + data/provenance.csv -> data/census.csv, print totals
    python tools/census.py --readme        # also print the README totals table (markdown)
    python tools/census.py --show ADDR     # print the flags (and the reason found for each) of one function
    python tools/census.py --provenance ROOT   # rebuild data/provenance.csv from the private working tree ROOT
                                               # (the folder holding rebuild/data/match_db*.json); not needed to run the census

Flags (1 = present). "Hacked" = any of: game_asm, opt_pragma, volatile, steer_inline, flags_outlier, machine_tuned.
sdk_asm (asm in Nintendo SDK / runtime / MSL / debugger code, where the real library used asm too) is reported but
does not make a function hacked. steer_inline also covers padding strings that only shift string addresses. Readability flags are a separate class: unnamed,
raw_fields (pointer + offset arithmetic), neutral_fields (struct fields named only by position, ->x1c), pseudo_c, unset_read.
Run from the repository root; all paths are relative to it."""
import csv, os, re, sys, collections, json, glob

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FUNCS = os.path.join(ROOT, 'data', 'functions.csv')
PROV = os.path.join(ROOT, 'data', 'provenance.csv')
OUT = os.path.join(ROOT, 'data', 'census.csv')

PADDING_RE = re.compile(r'"[^"\n]*?([A-Za-z])\1{19,}')
HACK_FLAGS = ['game_asm', 'opt_pragma', 'volatile', 'steer_inline', 'flags_outlier', 'machine_tuned']
READ_FLAGS = ['unnamed', 'raw_fields', 'neutral_fields', 'pseudo_c', 'unset_read']
ALL_FLAGS = ['sdk_asm'] + HACK_FLAGS + READ_FLAGS

# ---------------------------------------------------------------- SDK / runtime region
SDK_LO_END = 0x80005548      # .init: __start, __init_registers, __init_data, memcpy/memset (runtime, real asm)
SDK_HI_START = 0x80293eac    # PPCArch onwards: Dolphin SDK, MSL, MetroTRK, THP, libm, runtime
def is_sdk(addr, src):
    return src.startswith('src/lib/') or addr < SDK_LO_END or addr >= SDK_HI_START

# ---------------------------------------------------------------- source helpers
_cache = {}
def read(path):
    if path not in _cache:
        try: _cache[path] = open(os.path.join(ROOT, path), encoding='utf-8', errors='ignore').read()
        except OSError: _cache[path] = ''
    return _cache[path]

def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', lambda m: re.sub(r'[^\n]', ' ', m.group(0)), t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)

def strip_strings(t):
    return re.sub(r'"(?:\\.|[^"\\\n])*"', '""', t)

def match_brace(t, i):
    """t[i] == '{' -> index after the matching '}'"""
    d = 0
    for j in range(i, len(t)):
        c = t[j]
        if c == '{': d += 1
        elif c == '}':
            d -= 1
            if d == 0: return j + 1
    return len(t)

def demangled_base(sym):
    m = re.match(r'(.+?)__(\d|F|C)', sym)
    return m.group(1) if m and not sym.startswith('__') else sym

def find_function(code, sym, name):
    """(start, end) of the definition of sym/name in comment-stripped code, or None"""
    for nm in dict.fromkeys([sym, name, demangled_base(sym)]):
        if not nm or not re.match(r'^[A-Za-z_]\w*$', nm): continue
        for m in re.finditer(r'(?<![\w.>])' + re.escape(nm) + r'\s*\(', code):
            j = m.end() - 1; d = 0
            while j < len(code):
                if code[j] == '(': d += 1
                elif code[j] == ')':
                    d -= 1
                    if d == 0: break
                j += 1
            k = j + 1
            mm = re.match(r'\s*(?:const\s*)?(?:\{)', code[k:])
            if not mm: continue
            b = k + mm.end() - 1
            ls = code.rfind('\n', 0, m.start()) + 1
            # include the return-type line(s): back up to previous statement end
            ps = max(code.rfind(';', 0, m.start()), code.rfind('}', 0, m.start()), code.rfind('\n#', 0, m.start()))
            return (max(ps + 1, 0) if ps >= 0 else ls, match_brace(code, b))
    return None

# ---------------------------------------------------------------- detectors
ASM_RE = re.compile(r'(\basm\b\s*(?:void|int|unsigned|float|double|static|u32|s32|BOOL|f32|f64|\w+\s*\*?\s*\w+\s*\()|\basm\s*\{|\b__asm\b|\basm\s*\(|\basm\s+volatile)')
OPT_PRAGMAS = re.compile(r'^(opt_\w+|optimization_level|optimize_for_size|peephole|scheduling|global_optimizer|optimizewithasm|'
                         r'auto_inline|dont_inline|inline_depth|inline_max_size|inline_max_total_size|always_inline|'
                         r'fp_contract|use_lmw_stmw|ppc_unroll\w*|unroll\w*|loop_unroll\w*|register_coloring|'
                         r'side_effects|dont_reuse_strings|readonly_strings|strings_pool|pool_strings|aggressive_inline|'
                         r'interprocedural|opt_vectorize\w*|function_align|code_seg|sch\w*)$')
NORMAL_PRAGMAS = {'exceptions', 'unused', 'pack', 'section', 'push', 'pop', 'explicit_zero_data', 'internal', 'pool_data',
                  'cats', 'once', 'ANSI_strict', 'cplusplus', 'force_active', 'longlong', 'mark', 'warning', 'options',
                  'cpp_extensions', 'exception_terminate', 'simple_prepdump', 'bool', 'wchar_type', 'RTTI', 'enumsalwaysint',
                  'old_argmatch', 'c99', 'align', 'opt_unroll_loops_off'}
HW_RE = re.compile(r'0x[cC][cCdD]00[0-9a-fA-F]{4}|0x[cC][cCdD]0[0-9a-fA-F]{5}|__\w*Regs\b|GXWGFifo|WGPIPE|\bGXFifo\b|0xE000[0-9a-fA-F]{4}|0x8000000[0-9a-fA-F]|OSPhysicalToCached|PI_REG|DSP_REG|0x800000[0-9a-fA-F]{2}\b|__OSPhysicalMem|__OSCurrent|OS_BASE|__gUnknown800030C0')
IDENT_INLINE = re.compile(r'(?:inline\b[^;{()]*?|static\s+inline\b[^;{()]*?)\b(\w+)\s*\(\s*(?:const\s+)?[\w\s\*]+?\b(\w+)\s*\)\s*\{\s*return\s*(?:\(\s*[\w\s\*]+\)\s*)?\(?\s*\2\s*\)?\s*;\s*\}')
INLINE_DEF = re.compile(r'(?m)^[ \t]*(?:static\s+)?inline\b(?:\s+static)?[^;{(]*?\b(\w+)\s*\(([^)]*)\)\s*\{')
UNSET_RE = re.compile(r'(?i)reads? (an? )?unset|never[- ]set|uninitiali[sz]ed local|\bunset value|read of an? unset|garbage (value|read)|\bun\(\)')
RAW_RE = re.compile(r'\bM2C_FIELD\s*\(|\bM2C_\w*OFFSET|\(\s*\(?\s*(?:char|u8|s8|unsigned char)\s*\*\s*\)\s*[\w>.\-]+\s*\)?\s*\+\s*(?:0x[0-9a-fA-F]+|\d{2,})|\b\w+\s*\+\s*0x[0-9a-fA-F]+\s*\)\s*\)?\s*(?:=|;|\)|,|\[|->)|\*\s*\(\s*(?:volatile\s+)?(?:const\s+)?[\w ]+\*+\s*\)\s*\(\s*\(?\s*(?:char|u8|int|unsigned)?\s*\*?\s*\)?\s*\w+\s*\+')
# struct fields that only have a position as their name (->x1c): typed, but not named yet; counted apart from raw offsets
NEUTRAL_RE = re.compile(r'->\s*(?:x|_x|f_|field_|unk_?|pad_?|o_?|m_)[0-9a-fA-F]{2,4}\b')
REGVAR_RE = re.compile(r'\b(?:int|unsigned|u32|s32|float|f32|double|f64|char|short|long)\s+(?:\*\s*)?(?:r|f|t|sp_?|cr)\d{1,2}\s*[,;=]')
GOTO_RE = re.compile(r'\bgoto\s+L_?\w*\d')
# An address or part of one (5+ hex digits, at least one a digit) counts where a word of the name starts (CL_80268738, Blk_802686d4),
# a complete game address (80xxxxxx .. 84xxxxxx) anywhere; hex letters inside a word do not (SoundDef2D, Extended1Block, __ieee754_acos).
UNNAMED_RE = re.compile(r'(?i)^(fun|fn|sub|func|lbl|zz|loc|unk|fnh\d*|arity|f|g)_?[0-9a-f]{0,8}(?:_\w{0,3})?$|'
                        r'(?<![0-9a-z])(?=[0-9a-f]*\d)[0-9a-f]{5,8}|(?<![0-9a-f])8[0-4][0-9a-f]{6}|^__sinit_b_')
# a bare verb is a placeholder in game code; in the SDK sources it is the library's own name (Reset in OSReset.c)
BARE_WORD_RE = re.compile(r'(?i)^(g|f|fn|fn\d|upd|clr|size|init|reset|start|fill|spawn|layout)$')
OPERATOR_NAMES = {'at', 'eq', 'ne'}      # operator[] / == / != of a class, written as a C name: not placeholders

def placeholder_mangled(sym):
    """C++ mangled name whose class/function names are single-letter placeholders (e.g. f__1AFv, __ct__1DFP5Owner)"""
    m = re.match(r'^(\w+?)__(\d+)([A-Za-z_]\w*?)F', sym)
    if not m: return False
    fn, n, cls = m.group(1), int(m.group(2)), m.group(3)
    return n <= 1 or (len(fn) <= 2 and not fn.startswith('_') and fn.lower() not in OPERATOR_NAMES)

def pragma_state(code, upto, inside_from):
    """pragmas still in force at function start (upto) plus any inside the function body -> list of (name, value)"""
    state = {}; stack = []; hits = []
    for m in re.finditer(r'(?m)^[ \t]*#\s*pragma\s+(\w+)\s*(?:\(\s*([^)\n]*)\)|([^\n]*))', code):
        if m.start() > upto and m.start() < inside_from[0]: continue
        if m.start() >= inside_from[1]: break
        name = m.group(1); val = (m.group(2) or m.group(3) or '').strip().split('//')[0].strip()
        if name == 'push': stack.append(dict(state)); continue
        if name == 'pop': state = stack.pop() if stack else {}; continue
        if val in ('reset', 'restore'): state.pop(name, None); continue
        if name.startswith('opt_') and val == 'on': state.pop(name, None); continue
        if name == 'peephole' and val == 'on': state.pop(name, None); continue
        state[name] = val
        if m.start() >= inside_from[0]: hits.append((name, val))
    return list(state.items()) + hits

def detect(r, code_full, sdk):
    """flags for one exact function; returns (flags dict, reasons dict, has_string_literal)"""
    src = r['source']; addr = int(r['addr'], 16)
    code = strip_comments(code_full)
    game_file = src.startswith('src/game/')
    span = None
    if not game_file:
        span = find_function(code, r['symbol'], r['name'])
    if span:
        body = code[span[0]:span[1]]; body_raw = code_full[span[0]:span[1]]
        # helpers defined in the same file that the body calls (inline helpers count as part of the function's source)
        ctx = body
        for m in INLINE_DEF.finditer(code):
            if re.search(r'\b' + re.escape(m.group(1)) + r'\s*\(', body) and not (span[0] <= m.start() < span[1]):
                e = match_brace(code, m.end() - 1); ctx += '\n' + code[m.start():e]
        prag = pragma_state(code, span[0], span)
    else:
        body = code; body_raw = code_full; ctx = code
        prag = pragma_state(code, len(code), (len(code), len(code)))
    f = dict.fromkeys(ALL_FLAGS, 0); why = {}
    nostr = strip_strings(ctx)
    # asm
    if ASM_RE.search(nostr) or re.search(r'(?m)^\s*(nofralloc|fralloc|entry\s+\w+)\b', nostr):
        k = 'sdk_asm' if sdk else 'game_asm'; f[k] = 1; why[k] = (ASM_RE.search(nostr) or re.search(r'nofralloc|fralloc|entry', nostr)).group(0)[:40]
    # pragmas
    bad = [(n, v) for n, v in prag if OPT_PRAGMAS.match(n) or n not in NORMAL_PRAGMAS]
    if bad: f['opt_pragma'] = 1; why['opt_pragma'] = ' '.join('%s %s' % nv for nv in bad)[:80]
    # volatile (non-hardware)
    vol_scope = nostr if game_file else strip_strings(body)
    if not game_file and span is None: vol_scope = ''      # file-scope volatile globals in library files: authentic
    vl = []
    # Allowed with evidence (maintainer rule 2026-12-02): volatile on data written asynchronously by a callback,
    # interrupt or another thread, annotated on the same line as `// VOLATILE-OK: <why> 0xADDR-of-writer`.
    vol_ok = set()
    for raw in code_full.split('\n'):
        mo = re.search(r'VOLATILE-OK:\s*(.*)', raw)
        if mo and 'volatile' in raw and re.search(r'0x[0-9a-fA-F]{6,8}|\b(?:callback|interrupt|thread|isr|handler)\b', mo.group(1), re.I):
            vol_ok.add(strip_strings(strip_comments(raw)).strip())
    for line in vol_scope.split('\n'):
        if line.strip() in vol_ok: continue
        if 'volatile' in line and not HW_RE.search(line) and not re.search(r'\basm\s+volatile', line):
            # macro use of a hardware define on this line?
            if re.search(r'#\s*define', line) and HW_RE.search(line): continue
            vl.append(line.strip()[:60])
    if vl: f['volatile'] = 1; why['volatile'] = vl[0]
    # steer_inline: identity / trivial-cast inline helpers that are actually used, or duplicated inline bodies
    st = []
    for m in IDENT_INLINE.finditer(nostr):
        nm = m.group(1)
        if nm.startswith('operator'): continue
        if len(re.findall(r'\b' + re.escape(nm) + r'\s*\(', nostr)) >= 2: st.append('identity ' + nm)
    bodies = collections.defaultdict(list)
    for m in INLINE_DEF.finditer(nostr):
        e = match_brace(nostr, m.end() - 1)
        b = re.sub(r'\s+', '', nostr[m.end() - 1:e]); sig = re.sub(r'\s+', '', m.group(2))
        if len(b) > 12: bodies[(sig, b)].append(m.group(1))
    for k, v in bodies.items():
        if len(set(v)) >= 2: st.append('duplicate ' + '/'.join(sorted(set(v)))[:40])
    # a run of 20+ equal letters in a string literal is padding that only shifts string addresses (CONTRIBUTING.md,
    # "Constants and tables"): as much a steering construct as a do-nothing inline
    if game_file:
        m = PADDING_RE.search(code_full)
        if m: st.insert(0, 'padding string "%s..."' % (m.group(1) * 8))
    if st: f['steer_inline'] = 1; why['steer_inline'] = '; '.join(st)[:80]
    # readability
    nm = r['name'] or r['symbol']
    if UNNAMED_RE.search(nm) or (BARE_WORD_RE.match(nm) and not src.startswith('src/lib/sdk/')) or placeholder_mangled(nm) or placeholder_mangled(r['symbol']):
        f['unnamed'] = 1
    rb = strip_strings(body)
    raw = RAW_RE.findall(rb)
    if raw: f['raw_fields'] = 1; why['raw_fields'] = ('%d sites' % len(raw))
    neutral = NEUTRAL_RE.findall(rb)
    if neutral: f['neutral_fields'] = 1; why['neutral_fields'] = ('%d sites' % len(neutral))
    regs = REGVAR_RE.findall(rb); gotos = GOTO_RE.findall(rb)
    if len(regs) >= 2 or (regs and gotos) or len(gotos) >= 3: f['pseudo_c'] = 1; why['pseudo_c'] = '%d reg-named vars, %d goto' % (len(regs), len(gotos))
    if UNSET_RE.search(body_raw if span else code_full):
        f['unset_read'] = 1; why['unset_read'] = UNSET_RE.search(body_raw if span else code_full).group(0)
    noinc = re.sub(r'extern\s*"C"', '', re.sub(r'(?m)^[ \t]*#[^\n]*', '', ctx))      # #include "x.h" / #pragma section "x" are not string literals
    has_str = bool(re.search(r'"(?:\\.|[^"\\\n])+"', noinc))
    return f, why, has_str

# ---------------------------------------------------------------- compiler flags outliers
NEUTRAL = {'-nodefaults', '-relax_pointers', '-multibyte', '-nosyspath', '-maxerrors', '-msgstyle', '-w', '-warnings'}
def proved_options(addr):
    """options the DOL itself proves for one function (data/flag_evidence.csv: addr,option,evidence; maintainer review)"""
    if not hasattr(proved_options, 'rows'):
        p = os.path.join(ROOT, 'data', 'flag_evidence.csv')
        proved_options.rows = {r['addr']: r['option'] for r in csv.DictReader(open(p, encoding='utf-8'))} if os.path.exists(p) else {}
    return proved_options.rows.get(addr or '')

def flag_key(r, has_str):
    fl = r['flags']; pv = proved_options(r.get('addr'))
    if pv: fl = (fl + ' ').replace(' ' + pv + ' ', ' ', 1)   # exactly the proved option does not count as a difference
    # a -str option proved by the DOL (pool base + offset addressing) leaves the -str comparison: strv None, like a function without strings
    t = fl.replace('"', ' ').split(); k = ['cc' + r['compiler']]
    # a flag_evidence row 'compiler X' (X = this row's compiler) proves the compiler from the DOL: the compiler leaves the comparison
    if (pv or '').split() == ['compiler', r['compiler']]: k = ['cc*']
    strv = 'none' if has_str and not (pv or '').startswith('-str ') else None
    i = 0; sdata = {'-sdata': '8', '-sdata2': '8'}; fpc = 'on'
    while i < len(t):
        a = t[i]; v = t[i + 1] if i + 1 < len(t) else ''
        if a.startswith('-O'): k.append(a)
        elif a == '-inline': k.append('inline=' + v); i += 1
        elif a == '-str':
            if has_str: strv = v
            i += 1
        elif a in sdata: sdata[a] = v; i += 1
        elif a == '-opt': k.append('opt=' + v); i += 1
        elif a == '-fp_contract': fpc = v; i += 1
        elif a == '-use_lmw_stmw':
            if v == 'off': k.append('nolmw')
            i += 1
        elif a == '-Cpp_exceptions':
            if v == 'on': k.append('exc')
            i += 1
        elif a in ('-proc', '-fp', '-align', '-enum', '-pragma', '-common', '-RTTI', '-lang', '-w'): i += 1
        i += 1
    k += ['%s=%s' % kv for kv in sorted(sdata.items()) if kv[1] != '8']
    if fpc != 'on': k.append('fpc=' + fpc)
    return ' '.join(k), strv      # -str only matters when the function has string literals: compared separately

def outliers(rows, keys2, sdk_of):
    """function is an outlier if under 15% of its 40 nearest exact neighbours (same domain: game or SDK) share its codegen
    flag set, and (library files) no other function in its own source file shares it. The -str setting is compared the
    same way, but only among neighbours that also contain string literals."""
    keys = {a: k for a, (k, s) in keys2.items()}
    def eq(x, y):   # 'cc*' (proved compiler) matches any compiler with the same remaining key
        return x == y or ((x.startswith('cc* ') or x == 'cc*' or y.startswith('cc* ') or y == 'cc*') and x.split(' ', 1)[1:] == y.split(' ', 1)[1:])
    strs = {a: s for a, (k, s) in keys2.items()}
    out = {}
    by_dom = collections.defaultdict(list)
    for r in rows: by_dom[sdk_of[r['addr']]].append(r['addr'])
    byfile = collections.defaultdict(list)
    for r in rows: byfile[r['source']].append(r['addr'])
    src = {r['addr']: r['source'] for r in rows}
    for dom, L in by_dom.items():
        L.sort(key=lambda a: int(a, 16))
        for i, a in enumerate(L):
            nb = L[max(0, i - 20):i] + L[i + 1:i + 21]
            same = sum(1 for b in nb if eq(keys[b], keys[a]))
            dominant = collections.Counter(keys[b] for b in nb).most_common(1)[0][0] if nb else keys[a]
            filemates = [b for b in byfile[src[a]] if b != a]
            ok_file = src[a].startswith('src/lib/') and filemates and any(eq(keys[b], keys[a]) for b in filemates)
            out[a] = (0, '') if (same >= 0.15 * len(nb) or ok_file) else (1, '%s vs %s' % (keys[a], dominant))
        S = [a for a in L if strs[a] is not None]
        for i, a in enumerate(S):
            if out[a][0]: continue
            nb = S[max(0, i - 20):i] + S[i + 1:i + 21]
            if not nb: continue
            same = sum(1 for b in nb if strs[b] == strs[a])
            filemates = [b for b in byfile[src[a]] if b != a and strs[b] is not None]
            ok_file = src[a].startswith('src/lib/') and any(strs[b] == strs[a] for b in filemates)
            if same < 0.15 * len(nb) and not ok_file:
                out[a] = (1, '-str %s vs %s' % (strs[a], collections.Counter(strs[b] for b in nb).most_common(1)[0][0]))
    return out

# ---------------------------------------------------------------- provenance (private tree -> data/provenance.csv)
MUT_VARIANT = re.compile(r'(?i)perm|mut|anneal|sweep|nearauto|nearfix|rewrite:|idx_trick|arr_trick|swapli|\bP\+L\b|autoperm|random')
MUT_PATH = re.compile(r'(?i)(^|/)(rp\d+t|n2mut\w*|cb\d+t/v|mv\d+t/v|nz\d+t|sweep\w*|permuted|autoperm\w*|mut)(/|$)|'
                      r'(^|/)sm(N2B\d*|NR\d+|FAR\d+|GPR|FPC|RGS\d*)_|_perm\.|_a?best\.|/gain_|/hits/|anneal')
# score-driven search logs in rebuild/data: a line naming the address with an exact result
MUT_LOG = re.compile(r'(?i)perm|mut|anneal|drive|regsweep|nr\d+_sweep|gfsweep|vecsweep|pragsweep|prsweep|dsweep|nl\d+_sweep')
EXACT_LINE = re.compile(r'\bEXACT\b|"exact":\s*true|->\s*100(\.0)?\b')
MUT_NOTE = re.compile(r'(?i)n2mut|n2anneal|permut|autoperm|mutat|anneal|\bmut:|sweep')

def build_provenance(root):
    """root: folder holding rebuild/ (the private working tree). Writes data/provenance.csv."""
    D = os.path.join(root, 'rebuild', 'data')
    ex = {r['addr']: r for r in csv.DictReader(open(FUNCS)) if r['status'] == 'exact'}
    recs = collections.defaultdict(list)
    for p in sorted(glob.glob(os.path.join(D, 'match_db*.json'))):
        try: d = json.load(open(p))
        except Exception: continue
        if isinstance(d, dict): d = list(d.values()) if all(isinstance(v, dict) for v in d.values()) else d.get('functions', [])
        for r in d:
            if isinstance(r, dict) and r.get('status') == 'exact' and r.get('addr') in ex:
                recs[r['addr']].append((os.path.basename(p)[len('match_db'):-5].lstrip('_') or 'main', r))
    bi = os.path.join(root, 'rebuild', 'src', 'match', 'FP', 'cen1t', 'blockidx.json')
    hits = json.load(open(bi))['hits'] if os.path.exists(bi) else {}
    logx = collections.defaultdict(set)
    for p in glob.glob(os.path.join(D, '*')):
        b = os.path.basename(p)
        if not MUT_LOG.search(b) or not b.endswith(('.log', '.tsv', '.jsonl', '.txt')) or 'done' in b or 'queue' in b or 'claims' in b: continue
        for line in open(p, errors='ignore'):
            if EXACT_LINE.search(line):
                for a in re.findall(r'\b(8[0-2][0-9a-f]{6})\b', line)[:1]:
                    if a in ex: logx[a].add(b)
    rows = []
    for a in sorted(ex, key=lambda x: int(x, 16)):
        R = recs.get(a, [])
        dbs = sorted(set(db for db, _ in R)); var = sorted(set(str(r.get('variant') or r.get('source_kind') or '') for _, r in R))
        srcd = sorted(set('/'.join((r.get('source') or '').replace('\\', '/').split('/')[:-1]).replace('rebuild/src/match/', '').split('../')[-1] for _, r in R))
        notes = ' '.join(str(r.get(k, '')) for _, r in R for k in ('note', 'derived_from', 'label'))
        org = sorted(hits.get(a, []), key=lambda x: x[1])
        org_paths = [p for p, _ in org]
        why = []
        why += ['variant:' + v for v in var if MUT_VARIANT.search(v)]
        why += ['dir:' + s for s in srcd if MUT_PATH.search(s)]
        why += ['draft:' + p for p in org_paths if MUT_PATH.search(p)][:2]
        if MUT_NOTE.search(notes): why.append('note:' + MUT_NOTE.search(notes).group(0))
        why += ['log:' + b for b in sorted(logx.get(a, ()))][:2]
        hdr = read(ex[a]['source'])[:400] if ex[a]['source'].startswith('src/game/') else ''
        if re.search(r'(?i)\bmut:|minimised mut|permuter|anneal', hdr.split('*/')[0]): why.append('header')
        rows.append({'addr': a, 'dbs': '|'.join(dbs), 'variants': '|'.join(var)[:200], 'record_dirs': '|'.join(srcd)[:200],
                     'draft_files': '|'.join(org_paths[:4])[:300], 'machine_tuned': int(bool(why)), 'machine_reason': '|'.join(why)[:200]})
    with open(PROV, 'w', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0])); w.writeheader(); w.writerows(rows)
    print('provenance: %d rows, machine_tuned %d' % (len(rows), sum(r['machine_tuned'] for r in rows)))

# ---------------------------------------------------------------- main
def main():
    if '--provenance' in sys.argv:
        build_provenance(sys.argv[sys.argv.index('--provenance') + 1]); return
    rows = [r for r in csv.DictReader(open(FUNCS)) if r['status'] == 'exact']
    prov = {r['addr']: r for r in csv.DictReader(open(PROV))} if os.path.exists(PROV) else {}
    # data/review_flags.csv: hack flags set by maintainer review where the scan cannot see the trick (addr,flag,why)
    REV = os.path.join(ROOT, 'data', 'review_flags.csv')
    review = {r['addr']: r for r in csv.DictReader(open(REV, encoding='utf-8'))} if os.path.exists(REV) else {}
    for rv in review.values(): assert rv['flag'] in HACK_FLAGS, rv
    sdk_of = {}; res = {}; keys = {}
    for r in rows:
        a = int(r['addr'], 16); sdk = is_sdk(a, r['source']); sdk_of[r['addr']] = int(sdk)
        f, why, has_str = detect(r, read(r['source']), sdk)
        res[r['addr']] = (f, why); keys[r['addr']] = flag_key(r, has_str)
    ol = outliers(rows, keys, sdk_of)
    for r in rows:
        f, why = res[r['addr']]
        f['flags_outlier'], w = ol[r['addr']]
        if w: why['flags_outlier'] = w
        p = prov.get(r['addr'])
        if p and int(p['machine_tuned']): f['machine_tuned'] = 1; why['machine_tuned'] = p['machine_reason']
        rv = review.get(r['addr'])
        if rv: f[rv['flag']] = 1; why[rv['flag']] = 'review: ' + rv['why']
    if '--show' in sys.argv:
        a = sys.argv[sys.argv.index('--show') + 1].lower()
        f, why = res[a]; print(a, 'sdk' if sdk_of[a] else 'game', {k: v for k, v in f.items() if v}); [print('  %s: %s' % kv) for kv in why.items()]; return
    out = []
    for r in rows:
        f, why = res[r['addr']]
        cls = 'hacked' if any(f[k] for k in HACK_FLAGS) else 'clean'
        rd = 'unnamed' if f['unnamed'] else 'named'
        if f['raw_fields'] or f['pseudo_c']: rd += '+raw'
        elif f['neutral_fields']: rd += '+neutral'
        out.append(dict(addr=r['addr'], words=int(r['size_words']), **f, cls=cls, readability=rd,
                        why='; '.join('%s=%s' % kv for kv in why.items())[:300]))
    with open(OUT, 'w', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=list(out[0])); w.writeheader(); w.writerows(out)
    report(out, '--readme' in sys.argv)

def report(out, md):
    N = len(out); W = sum(o['words'] for o in out)
    def line(lbl, sel):
        n = len(sel); w = sum(o['words'] for o in sel)
        return (lbl, n, 100.0 * n / N, 100.0 * w / W)
    L = [line('clean', [o for o in out if o['cls'] == 'clean']), line('hacked', [o for o in out if o['cls'] == 'hacked'])]
    L += [line(k, [o for o in out if o[k]]) for k in ALL_FLAGS]
    L += [line('named, no raw/neutral/pseudo-C', [o for o in out if o['readability'] == 'named'])]
    if md:
        print('| | functions | % of exact functions | % of exact code |\n|---|---:|---:|---:|')
        for l in L: print('| %s | %d | %.1f%% | %.1f%% |' % l)
    else:
        for l in L: print('%-32s %6d  %5.1f%% fns  %5.1f%% code' % l)

if __name__ == '__main__': main()
