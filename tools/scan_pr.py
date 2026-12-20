#!/usr/bin/env python3
"""scan_pr.py - disc-free checks for a change (used by CI, also handy before you open a pull request).

  python tools/scan_pr.py --base origin/main        check everything changed since that commit (what CI runs)
  python tools/scan_pr.py src/game/.../8001_x.c ...  check these files in full (local use)

Checks
  1. Banned constructs in changed C/C++ sources under src/ (detectors shared with tools/census.py):
     game_asm, opt_pragma, volatile (non-hardware data), steer_inline. Any hit fails.
     Assembly inside src/lib/ (Nintendo SDK / runtime) is authentic and only reported.
  2. No binary or large files (> 256 KiB) and no game/compiler file types are added.
  3. No absolute local paths (C:\\..., /home/..., /Users/...) in added lines.

It needs no disc and no compiler. Byte matching is checked separately by the maintainer with tools/verify.py.
Exit code 0 = pass, 1 = fail."""
import argparse, csv, os, re, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import census  # noqa: E402  (detectors only; importing does not run the census)

FAIL_FLAGS = ['game_asm', 'opt_pragma', 'volatile', 'steer_inline']
SRC_EXT = ('.c', '.cpp', '.cp', '.h', '.hpp', '.inc')
MAX_BYTES = 256 * 1024
# Maintainer-generated tables and the progress page are large by nature; they are still checked for binary
# content and local paths, only the size limit is skipped.
BIG_OK = {'data/census.csv', 'data/credits.csv', 'data/functions.csv', 'data/provenance.csv',
          'data/verify_baseline.csv', 'docs/index.html'}
BAD_EXT = re.compile(r'(?i)\.(dol|iso|gcm|rvz|wbfs|ciso|elf|rel|map|o|obj|a|exe|dll|pak|str|bnk|tpl|thp|bin|img|zip|7z|rar)$')
ABS_PATH = re.compile(r'(?<![\w/])[A-Za-z]:(?:\\{1,2}|/(?![/*]))\w|(?<![\w.])/(?:home|Users|mnt/[a-z])/\w')


def git(*args):
    return subprocess.run(['git'] + list(args), cwd=REPO, capture_output=True, text=True, encoding='utf-8',
                          errors='replace', check=True).stdout


def changed(base):
    """(list of added/modified paths, {path: [added lines]}) relative to base...HEAD"""
    names = [n for n in git('diff', '--name-only', '--diff-filter=AMR', base + '...HEAD').splitlines() if n]
    added = {}; cur = None
    for line in git('diff', '-U0', '--no-color', base + '...HEAD').splitlines():
        if line.startswith('+++ '):
            cur = line[6:] if line.startswith('+++ b/') else None
        elif cur and line.startswith('+') and not line.startswith('+++'):
            added.setdefault(cur, []).append(line[1:])
    return names, added


def _marked():
    """{addr: census row} of functions data/census.csv already lists as not clean (their tricks are disclosed)"""
    import csv
    p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'data', 'census.csv')
    if not os.path.isfile(p): return {}
    return {r['addr']: r for r in csv.DictReader(open(p, encoding='utf-8')) if r.get('cls') not in ('clean', None)}


MARKED = _marked()


def scan_source(path, rows_by_src):
    """list of (flag, reason) for the banned constructs in one source file"""
    code = census.read(path)
    rows = rows_by_src.get(path)
    if not rows:     # new file not yet in data/functions.csv: name it <addr>_<name>.c
        m = re.match(r'([0-9a-fA-F]{8})_(\w+)', os.path.basename(path))
        rows = [{'source': path, 'addr': m.group(1).lower() if m else '0', 'symbol': m.group(2) if m else '',
                 'name': m.group(2) if m else ''}]
    hits = []
    for r in rows:
        sdk = census.is_sdk(int(r['addr'], 16), path) if r['addr'] != '0' else path.startswith('src/lib/')
        f, why, _ = census.detect(r, code, sdk)
        for k in FAIL_FLAGS:
            if not f[k]: continue
            if MARKED.get(r['addr'], {}).get(k, '0') not in ('', '0'):   # already disclosed as not clean in data/census.csv
                print('  note %s: %s %s is already marked as not clean (allowed): %s' % (path, r['addr'], k, why.get(k, '')))
            else: hits.append((k, '%s %s' % (r['addr'], why.get(k, ''))))
        if f['sdk_asm']: print('  note %s: assembly in SDK/runtime code (allowed): %s' % (path, why.get('sdk_asm', '')))
    return sorted(set(hits))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*'); ap.add_argument('--base')
    a = ap.parse_args()
    if a.base: names, added = changed(a.base)
    elif a.files:
        names = [os.path.relpath(os.path.abspath(f), REPO).replace('\\', '/') for f in a.files]; added = None
    else: ap.print_help(); return
    rows_by_src = {}
    for r in csv.DictReader(open(os.path.join(REPO, 'data', 'functions.csv'))):
        if r['status'] == 'exact': rows_by_src.setdefault(r['source'], []).append(r)
    problems = []
    for n in names:
        p = os.path.join(REPO, n)
        if not os.path.isfile(p): continue
        data = open(p, 'rb').read()
        if BAD_EXT.search(n): problems.append('%s: file type not allowed (game data, build output or compiler file)' % n)
        if len(data) > MAX_BYTES and n.replace('\\', '/') not in BIG_OK: problems.append('%s: %d bytes, over the %d limit' % (n, len(data), MAX_BYTES))
        if b'\0' in data[:65536]: problems.append('%s: looks binary' % n)
        lines = added.get(n, []) if added is not None else data.decode('utf-8', 'replace').splitlines()
        for ln in lines:
            if ABS_PATH.search(ln): problems.append('%s: absolute local path: %s' % (n, ln.strip()[:100])); break
        if n.startswith('src/') and n.endswith(SRC_EXT):
            for k, why in scan_source(n, rows_by_src): problems.append('%s: banned construct %s (%s)' % (n, k, why.strip()))
    for p in problems: print('FAIL ' + p)
    print('scan_pr: %d file(s) checked, %d problem(s) -> %s' % (len(names), len(problems), 'FAIL' if problems else 'PASS'))
    sys.exit(1 if problems else 0)


if __name__ == '__main__': main()
