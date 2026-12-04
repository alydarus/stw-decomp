"""Generate the README showcase images (SVG, no dependencies).

docs/map.svg   - every function in address order, width ~ size, coloured clean / uses tricks / not matched
docs/trend.svg - cumulative matched functions over time (from data/credits.csv dates)

Run from the repo root:  python tools/readme_images.py
"""
import csv, os, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
D = lambda *p: os.path.join(ROOT, *p)

funcs = list(csv.DictReader(open(D('data', 'functions.csv'), newline='', encoding='utf-8')))
cen = {}
if os.path.exists(D('data', 'census.csv')):
    for r in csv.DictReader(open(D('data', 'census.csv'), newline='', encoding='utf-8')):
        cen[r['addr']] = r['cls']
funcs.sort(key=lambda r: int(r['addr'], 16))

COL = {'clean': '#2fbf71', 'tricks': '#f5a623', 'open': '#4a4f5a'}
def kind(r):
    if r['status'] != 'exact':
        return 'open'
    return 'clean' if cen.get(r['addr'], 'clean') == 'clean' else 'tricks'

# ---- map: address-ordered ribbon wrapped into rows ----
W, ROWS, PAD, ROWH, GAP = 1000, 60, 10, 9, 2
total = sum(max(1, int(r['size_words'])) for r in funcs)
per_row = total / ROWS
out = []
x = 0.0; row = 0
def emit(x0, w, row, c):
    if w <= 0: return
    out.append('<rect x="%.2f" y="%d" width="%.2f" height="%d" fill="%s"/>' % (PAD + x0, PAD + 40 + row * (ROWH + GAP), w, ROWH, c))
# merge runs of the same kind for a small file
runs = []
for r in funcs:
    k = kind(r); s = max(1, int(r['size_words']))
    if runs and runs[-1][0] == k: runs[-1][1] += s
    else: runs.append([k, s])
scale = W / per_row
for k, s in runs:
    rem = s
    while rem > 0 and row < ROWS:
        space = per_row - x
        take = min(rem, space)
        emit(x * scale, take * scale, row, COL[k])
        x += take; rem -= take
        if x >= per_row - 1e-9: x = 0.0; row += 1
H = PAD + 40 + ROWS * (ROWH + GAP) + 34
cnt = collections.Counter(); wsum = collections.Counter()
for r in funcs:
    k = kind(r); cnt[k] += 1; wsum[k] += max(1, int(r['size_words']))
nf, nw = len(funcs), sum(wsum.values())
def lab(k, name):
    return '%s: %s functions (%.1f%%), %.1f%% of code' % (name, format(cnt[k], ','), 100 * cnt[k] / nf, 100 * wsum[k] / nw)
legend = []
lx = PAD
for k, name in (('clean', 'Clean match'), ('tricks', 'Match uses tricks'), ('open', 'Not matched yet')):
    legend.append('<rect x="%d" y="%d" width="12" height="12" fill="%s"/><text x="%d" y="%d">%s</text>' % (lx, H - 24, COL[k], lx + 18, H - 13, lab(k, name)))
    lx += 330
svg = ('<svg xmlns="http://www.w3.org/2000/svg" width="%d" height="%d" viewBox="0 0 %d %d" font-family="Segoe UI,Helvetica,Arial,sans-serif" font-size="12" fill="#c9d1d9">'
       '<rect width="100%%" height="100%%" fill="#0d1117"/>'
       '<text x="%d" y="%d" font-size="16" font-weight="600">Every function in main.dol, in address order (width = size)</text>%s%s</svg>') % (
    W + 2 * PAD, H, W + 2 * PAD, H, PAD, PAD + 22, ''.join(out), ''.join(legend))
os.makedirs(D('docs'), exist_ok=True)
open(D('docs', 'map.svg'), 'w', encoding='utf-8').write(svg)

# ---- trend: cumulative matched functions by date ----
dates = collections.Counter()
exact = {r['addr'] for r in funcs if r['status'] == 'exact'}
if os.path.exists(D('data', 'credits.csv')):
    for r in csv.DictReader(open(D('data', 'credits.csv'), newline='', encoding='utf-8')):
        if r['addr'] in exact and r.get('date_matched'):
            dates[r['date_matched'][:10]] += 1
days = sorted(dates)
TW, TH, M = 1000, 260, 50
pts = []; c = 0
for i, d in enumerate(days):
    c += dates[d]
    px = M + (TW - 2 * M) * (i / max(1, len(days) - 1))
    py = TH - M - (TH - 2 * M) * (c / nf)
    pts.append('%.1f,%.1f' % (px, py))
grid = ''.join('<line x1="%d" x2="%d" y1="%.1f" y2="%.1f" stroke="#30363d"/><text x="8" y="%.1f">%d%%</text>' % (
    M, TW - M, TH - M - (TH - 2 * M) * p, TH - M - (TH - 2 * M) * p, TH - M - (TH - 2 * M) * p + 4, int(p * 100)) for p in (0, .25, .5, .75, 1))
xl = ''
if days:
    xl = '<text x="%d" y="%d">%s</text><text x="%d" y="%d" text-anchor="end">%s</text>' % (M, TH - M + 18, days[0], TW - M, TH - M + 18, days[-1])
tsvg = ('<svg xmlns="http://www.w3.org/2000/svg" width="%d" height="%d" viewBox="0 0 %d %d" font-family="Segoe UI,Helvetica,Arial,sans-serif" font-size="12" fill="#c9d1d9">'
        '<rect width="100%%" height="100%%" fill="#0d1117"/><text x="%d" y="24" font-size="16" font-weight="600">Functions matched over time (share of all %s)</text>%s%s'
        '<polyline fill="none" stroke="#2fbf71" stroke-width="2.5" points="%s"/></svg>') % (TW, TH, TW, TH, M, format(nf, ','), grid, xl, ' '.join(pts))
open(D('docs', 'trend.svg'), 'w', encoding='utf-8').write(tsvg)
print('map.svg %d bytes, trend.svg %d bytes, %d days' % (os.path.getsize(D('docs', 'map.svg')), os.path.getsize(D('docs', 'trend.svg')), len(days)))
print({k: cnt[k] for k in cnt})
