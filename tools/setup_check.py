#!/usr/bin/env python3
"""setup_check.py - check that your setup can verify matches: your main.dol, the compilers, Python packages.

  python tools/setup_check.py                                 use tools/config.ini (or STW_DOL / STW_MWCC_DIR)
  python tools/setup_check.py --dol PATH --mwcc-dir PATH       give the paths directly
  python tools/setup_check.py --save --dol PATH --mwcc-dir PATH   also write them to tools/config.ini (git-ignored)

The expected SHA-1 of the retail main.dol is in config/target.ini. Your DOL never leaves your machine; only its hash
is computed. When everything is found, one tiny function is compiled and byte-checked as a smoke test.
Exit code 0 and a final 'setup_check: OK' line = ready."""
import argparse, configparser, csv, hashlib, os, sys

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(HERE)
SMOKE = '80003140'     # 3-word game function, compiler 2.7


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--dol'); ap.add_argument('--mwcc-dir'); ap.add_argument('--wine')
    ap.add_argument('--save', action='store_true', help='write the given paths to tools/config.ini')
    a = ap.parse_args()
    tgt = configparser.ConfigParser(); tgt.read(os.path.join(REPO, 'config', 'target.ini')); t = tgt['target']
    cfg = configparser.ConfigParser(); cfgp = os.path.join(HERE, 'config.ini'); cfg.read(cfgp)
    g = cfg['paths'] if cfg.has_section('paths') else {}
    dol = a.dol or os.environ.get('STW_DOL') or g.get('dol', '')
    mwcc = a.mwcc_dir or os.environ.get('STW_MWCC_DIR') or g.get('mwcc_dir', '')
    wine = a.wine or os.environ.get('STW_WINE') or g.get('wine', '')
    ok = True

    def res(good, what):
        nonlocal ok
        ok &= good
        print('%-4s %s' % ('OK' if good else 'FAIL', what))

    print('Target: %s, disc %s, %s' % (t['game'], t['game_id'], t['region']))
    res(sys.version_info >= (3, 8), 'Python %d.%d (need 3.8+)' % sys.version_info[:2])
    try:
        import elftools  # noqa: F401
        res(True, 'pyelftools installed')
    except ImportError:
        res(False, 'pyelftools missing: pip install -r tools/requirements.txt')
    # DOL
    if not dol or not os.path.isfile(dol):
        res(False, 'main.dol not found (set dol in tools/config.ini, STW_DOL, or --dol)')
    else:
        h = hashlib.sha1(open(dol, 'rb').read()).hexdigest()
        good = h == t['dol_sha1'].strip().lower()
        res(good, 'main.dol SHA-1 %s %s expected %s' % (h, '==' if good else '!=', t['dol_sha1'].strip()))
        if not good: print('     wrong file or wrong game version/region: dump main.dol from the %s disc' % t['game_id'])
    # compilers
    if not mwcc or not os.path.isdir(mwcc):
        res(False, 'compiler folder not found (set mwcc_dir in tools/config.ini, STW_MWCC_DIR, or --mwcc-dir)')
    else:
        used = {}
        for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv'))):
            if r['status'] == 'exact': used[r['compiler']] = used.get(r['compiler'], 0) + 1
        for v in [x.strip() for x in t['compilers'].split(',')]:
            exe = os.path.join(mwcc, v, 'mwcceppc.exe')
            res(os.path.isfile(exe), 'compiler %-7s <mwcc_dir>/%s/mwcceppc.exe (%d matched functions use it)' % (v, v, used.get(v, 0)))
    if wine and not os.path.isfile(wine): res(False, 'wine not found at the configured path')
    if a.save:
        if not cfg.has_section('paths'): cfg.add_section('paths')
        for k, v in (('dol', dol), ('mwcc_dir', mwcc), ('wine', wine)): cfg.set('paths', k, v or '')
        with open(cfgp, 'w') as fh: cfg.write(fh)
        print('     saved paths to tools/config.ini (ignored by git)')
    # smoke test: compile and byte-check one tiny function
    if ok:
        os.environ['STW_DOL'], os.environ['STW_MWCC_DIR'] = dol, mwcc
        if wine: os.environ['STW_WINE'] = wine
        sys.path.insert(0, HERE)
        import verify, tempfile
        row = next(r for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv'))) if r['addr'] == SMOKE)
        with tempfile.TemporaryDirectory() as tmp:
            obj = os.path.join(tmp, 'o.o')
            if row['source']:   # maintainer tree: a real matched function against the DOL
                rc, log = verify.compile_file(mwcc, wine, row['compiler'], os.path.join(REPO, row['source']), row['flags'], obj)
            else:               # public tree (no matched sources): a known two-instruction function
                src = os.path.join(tmp, 'smoke.c')
                with open(src, 'w') as fh: fh.write('int stw_smoke(int x) { return x + 1; }\n')
                rc, log = verify.compile_file(mwcc, wine, '2.7', src, verify.GAME_FLAGS, obj)
            if rc != 0 or not os.path.exists(obj):
                res(False, 'smoke test: compile failed: ' + ' '.join(log.split())[:200])
            elif row['source']:
                good, msg = verify.check(verify.Dol(dol), verify.extract(obj), row)
                res(good, 'smoke test: compiled %s and compared with your DOL (%s)' % (SMOKE, msg))
            else:
                code = verify.extract(obj).get('stw_smoke', (b'',))[0]
                res(code == bytes.fromhex('386300014e800020'), 'smoke test: compiler 2.7 produced the expected code')
    print('setup_check: %s' % ('OK - ready to verify matches' if ok else 'FAIL - fix the lines marked FAIL above'))
    sys.exit(0 if ok else 1)


if __name__ == '__main__': main()
