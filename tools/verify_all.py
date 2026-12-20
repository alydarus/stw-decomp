#!/usr/bin/env python3
"""verify_all.py - regression check: re-verify every recorded match and fail if one that used to pass no longer does.

  python tools/verify_all.py                    check every exact function (parallel compiles, a few minutes)
  python tools/verify_all.py --sample 300       quick check of a random sample
  python tools/verify_all.py -j 8               number of parallel compiles (default: CPU count)
  python tools/verify_all.py --notes            also list stored values that could not be decided
  python tools/verify_all.py --update-baseline  maintainer only: after a full run, write data/verify_baseline.csv

Needs the same setup as tools/verify.py (your main.dol and the compilers, see START_HERE.md).

Rules
  - data/verify_baseline.csv lists the functions that passed on the maintainer's last full run.
    One of them failing now = REGRESSION -> exit 1.
  - An exact function that is not in the baseline (a new match) must pass too, or exit 1.
  - Stored values (texts, constants, tables) a function defines must equal the DOL too, see tools/constcheck.py.
  - The functions in data/verify_known_issues.csv (SDK/runtime code that does not yet compile the same way from a
    clean checkout) are reported but never fail the run; if one starts passing it is listed so it can be removed there.
Only the final 'verify_all: ... PASS' line means the check passed."""
import argparse, csv, os, random, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import verify  # noqa: E402

BASELINE = os.path.join(REPO, 'data', 'verify_baseline.csv')
KNOWN = os.path.join(REPO, 'data', 'verify_known_issues.csv')


def load_set(path):
    return {r['addr'] for r in csv.DictReader(open(path))} if os.path.exists(path) else set()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--sample', type=int); ap.add_argument('--seed', type=int, default=0)
    ap.add_argument('-j', type=int, default=os.cpu_count() or 4)
    ap.add_argument('--update-baseline', action='store_true')
    ap.add_argument('--notes', action='store_true')
    a = ap.parse_args()
    rows = [r for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv'))) if r['status'] == 'exact']
    if a.sample:
        if a.update_baseline: sys.exit('--update-baseline needs a full run (no --sample)')
        random.seed(a.seed); rows = random.sample(rows, min(a.sample, len(rows)))
    base, known = load_set(BASELINE), load_set(KNOWN)
    if not base and not a.update_baseline: print('note: no data/verify_baseline.csv yet - every exact function must pass')
    mwcc, dolp, wine = verify.settings()
    dol = verify.Dol(dolp)
    groups = {}
    for r in rows: groups.setdefault((r['source'], r['compiler'], r['flags']), []).append(r)
    result = {}; notes = {}

    def run(item):
        (src, ver, flags), rs = item
        with tempfile.TemporaryDirectory() as tmp:
            obj = os.path.join(tmp, 'o.o')
            rc, log = verify.compile_file(mwcc, wine, ver, os.path.join(REPO, src), flags, obj)
            funcs = verify.extract(obj) if rc == 0 and os.path.exists(obj) else None
            out = []
            for r in rs:
                if funcs is None: out.append((r['addr'], False, src, 'compile failed: ' + ' '.join(log.split())[:200]))
                else:
                    good, msg, nt = verify.check_all(dol, funcs, obj, r)
                    if nt: notes[r['addr']] = nt
                    out.append((r['addr'], good, src, msg))
        return out

    with ThreadPoolExecutor(max_workers=max(1, a.j)) as ex:
        for i, out in enumerate(ex.map(run, sorted(groups.items()))):
            for addr, good, src, msg in out: result[addr] = (good, src, msg)
            if (i + 1) % 500 == 0: print('  %d/%d source files compiled' % (i + 1, len(groups)), flush=True)

    regress, newfail, known_fail, known_fixed, passed = [], [], [], [], []
    for addr, (good, src, msg) in sorted(result.items()):
        if addr in known:
            (known_fixed if good else known_fail).append(addr); continue
        if good: passed.append(addr)
        elif addr in base: regress.append((addr, src, msg))
        else: newfail.append((addr, src, msg))
    for addr, src, msg in regress: print('REGRESSION %s %s (%s)' % (addr, src, msg))
    for addr, src, msg in newfail: print('FAIL       %s %s (%s)' % (addr, src, msg))
    if known_fixed: print('known issue now passes (remove from data/verify_known_issues.csv): ' + ' '.join(known_fixed))
    print('known issues still failing (excluded, see data/verify_known_issues.csv): %d' % len(known_fail))
    print('stored values not decided (no failure): %d functions%s' % (len(notes), '' if a.notes else ', list them with --notes'))
    if a.notes:
        for x in sorted(notes):
            for n in notes[x]: print('note %s %s' % (x, n[:300]))
    if a.update_baseline:
        good_all = sorted((x for x, (g, _, _) in result.items() if g), key=lambda x: int(x, 16))
        with open(BASELINE, 'w', newline='') as fh:
            fh.write('addr\n' + ''.join(x + '\n' for x in good_all))
        print('wrote data/verify_baseline.csv: %d passing functions' % len(good_all))
    bad = len(regress) + len(newfail)
    print('verify_all: %d checked, %d pass, %d regressions, %d new failures, %d known issues -> %s'
          % (len(result), len(passed) + len(known_fixed), len(regress), len(newfail), len(known_fail), 'FAIL' if bad else 'PASS'))
    sys.exit(1 if bad else 0)


if __name__ == '__main__': main()
