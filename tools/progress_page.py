#!/usr/bin/env python3
"""Generate docs/index.html: a single self-contained progress page for the decomp.

Usage:  python tools/progress_page.py [-o docs/index.html]

Reads data/functions.csv and data/credits.csv, plus data/census.csv when it exists
(per-function clean / uses-tricks flags). The output has inline CSS/JS and embedded
JSON data, so it works opened straight from disk or served by GitHub Pages.
"""
import argparse
import csv
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DATA = os.path.join(ROOT, 'data')
BANDS = [(1, 8), (9, 32), (33, 128), (129, 512), (513, 2048), (2049, 10 ** 9)]
NON_FLAG_COLS = {'addr', 'words', 'cls', 'readability', 'why'}


def read_csv(name):
    path = os.path.join(DATA, name)
    if not os.path.exists(path):
        return None
    with open(path, newline='', encoding='utf-8') as fh:
        return list(csv.DictReader(fh))


def build():
    funcs = read_csv('functions.csv')
    if funcs is None:
        sys.exit('data/functions.csv not found')
    credits = {r['addr'].lower(): r for r in (read_csv('credits.csv') or [])}
    census_rows = read_csv('census.csv')
    census = {r['addr'].lower(): r for r in census_rows} if census_rows else None
    flag_names = []
    if census_rows:
        flag_names = [k for k in census_rows[0].keys() if k not in NON_FLAG_COLS]

    contribs, tags, dates = [], [], []

    def idx(lst, v):
        if v not in lst:
            lst.append(v)
        return lst.index(v)

    rows = []
    for f in sorted(funcs, key=lambda r: int(r['addr'], 16)):
        a = f['addr'].lower()
        matched = f['status'] == 'exact'
        c = credits.get(a) if matched else None
        ci = idx(contribs, c['contributor']) if c else -1
        ti = idx(tags, c['tag']) if c else -1
        date = (c.get('date_matched') or c.get('date') or '') if c else ''
        di = idx(dates, date) if date else -1
        cls, mask, read, why = 0, 0, '', ''
        if census is not None and a in census:
            cr = census[a]
            cls = 1 if cr['cls'] == 'clean' else 2
            for i, k in enumerate(flag_names):
                if cr.get(k, '0') not in ('', '0'):
                    mask |= 1 << i
            read, why = cr.get('readability', ''), cr.get('why', '')
        rows.append([int(a, 16), int(f['size_words']), f['name'], 1 if matched else 0,
                     ci, ti, di, cls, mask, f['compiler'], read, why])

    # leaderboard / trend / bands computed here so numbers are fixed in Python
    total_n = len(rows)
    total_w = sum(r[1] for r in rows)
    m_rows = [r for r in rows if r[3]]
    board = []
    for ci, name in enumerate(contribs):
        for ti, tag in enumerate(tags):
            sel = [r for r in m_rows if r[4] == ci and r[5] == ti]
            if not sel:
                continue
            ds = sorted(dates[r[6]] for r in sel if r[6] >= 0)
            board.append(dict(name=name, tag=tag, n=len(sel), w=sum(r[1] for r in sel),
                              first=ds[0] if ds else '', last=ds[-1] if ds else ''))
    board.sort(key=lambda b: -b['w'])

    per_day = {}
    for r in m_rows:
        d = dates[r[6]] if r[6] >= 0 else ''
        if d:
            n, w = per_day.get(d, (0, 0))
            per_day[d] = (n + 1, w + r[1])
    trend, cn, cw = [], 0, 0
    for d in sorted(per_day):
        cn += per_day[d][0]
        cw += per_day[d][1]
        trend.append([d, cn, cw])

    bands = []
    for lo, hi in BANDS:
        sel = [r for r in rows if lo <= r[1] <= hi]
        um = [r for r in sel if not r[3]]
        b = dict(label=('%d-%d' % (lo, hi)) if hi < 10 ** 9 else ('%d+' % lo),
                 n=len(sel), w=sum(r[1] for r in sel), un=len(um), uw=sum(r[1] for r in um))
        if census is not None:
            for key, cv in (('clean', 1), ('tricks', 2)):
                s = [r for r in sel if r[3] and r[7] == cv]
                b[key + '_n'] = len(s)
                b[key + '_w'] = sum(r[1] for r in s)
        bands.append(b)

    stats = dict(total_n=total_n, total_w=total_w, matched_n=len(m_rows),
                 matched_w=sum(r[1] for r in m_rows))
    if census is not None:
        cl = [r for r in m_rows if r[7] == 1]
        stats.update(clean_n=len(cl), clean_w=sum(r[1] for r in cl))

    return dict(rows=rows, contribs=contribs, tags=tags, dates=dates, flags=flag_names,
                census=census is not None, board=board, trend=trend, bands=bands, stats=stats,
                generated=datetime.datetime.now().strftime('%Y-%m-%d %H:%M'))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('-o', '--out', default=os.path.join(ROOT, 'docs', 'index.html'))
    args = ap.parse_args()
    data = build()
    payload = json.dumps(data, separators=(',', ':')).replace('</', '<\\/')
    html = TEMPLATE.replace('/*__DATA__*/null', payload)
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(html)
    s = data['stats']
    msg = 'wrote %s (%.0f KB): %d/%d functions (%.1f%%), %.1f%% of code' % (
        args.out, os.path.getsize(args.out) / 1024, s['matched_n'], s['total_n'],
        100 * s['matched_n'] / s['total_n'], 100 * s['matched_w'] / s['total_w'])
    if data['census']:
        msg += ', clean %d (%.1f%% fns, %.1f%% code)' % (
            s['clean_n'], 100 * s['clean_n'] / s['total_n'], 100 * s['clean_w'] / s['total_w'])
    else:
        msg += ', no census data'
    print(msg)


TEMPLATE = r'''<!doctype html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>Spartan: Total Warrior decomp progress</title>
<style>
:root{--bg:#f7f7f5;--panel:#ffffff;--fg:#1d1d1f;--muted:#6b6b70;--line:#e2e2e0;--grey:#c9c9cc;
--clean:#2f9e5b;--tricks:#e0a21b;--accent:#3b6fd8;--hi:#d6336c;
--pal:#3b6fd8,#2f9e5b,#d6336c,#e0a21b,#7b4fd0,#169fa8,#e8590c,#5c940d,#a61e4d,#1c7ed6}
@media (prefers-color-scheme:dark){:root{--bg:#141416;--panel:#1d1d20;--fg:#ececee;--muted:#9a9aa0;
--line:#2e2e33;--grey:#3a3a40;--clean:#40c074;--tricks:#f0b429;--accent:#6f9bff;--hi:#ff6b9a;
--pal:#6f9bff,#40c074,#ff6b9a,#f0b429,#a986ff,#33c2cc,#ff8a4c,#8ccf3c,#e2557f,#4dabf7}}
*{box-sizing:border-box}
body{margin:0;background:var(--bg);color:var(--fg);font:15px/1.5 system-ui,-apple-system,"Segoe UI",Roboto,sans-serif}
.wrap{max-width:1180px;margin:0 auto;padding:24px 16px 48px}
h1{font-size:26px;margin:0}h2{font-size:18px;margin:0 0 12px}
.sub{color:var(--muted);margin:2px 0 20px}
.cards{display:grid;grid-template-columns:repeat(auto-fit,minmax(200px,1fr));gap:12px;margin-bottom:20px}
.card,.panel{background:var(--panel);border:1px solid var(--line);border-radius:10px;padding:14px 16px}
.card .big{font-size:28px;font-weight:650;font-variant-numeric:tabular-nums}
.card .lbl{color:var(--muted);font-size:13px}
.bar{height:6px;background:var(--grey);border-radius:3px;overflow:hidden;margin-top:8px;display:flex}
.bar i{display:block;height:100%}
.panel{margin-bottom:20px}
nav{display:flex;gap:6px;margin-bottom:12px;flex-wrap:wrap}
nav a{color:var(--fg);text-decoration:none;padding:4px 10px;border:1px solid var(--line);border-radius:999px;font-size:13px}
.ctl{display:flex;flex-wrap:wrap;gap:8px;align-items:center;margin-bottom:10px;font-size:14px}
select,input{font:inherit;font-size:14px;background:var(--bg);color:var(--fg);border:1px solid var(--line);border-radius:6px;padding:4px 8px}
input{min-width:220px}
#mapbox{position:relative;width:100%}
#map{width:100%;height:560px;display:block;border-radius:6px;cursor:crosshair}
#tip{position:fixed;pointer-events:none;background:var(--panel);border:1px solid var(--line);border-radius:8px;padding:8px 10px;
font-size:13px;box-shadow:0 4px 18px rgba(0,0,0,.18);display:none;max-width:360px;z-index:5}
#pin{font-size:13px;margin-top:10px;min-height:22px;color:var(--muted);word-break:break-word}
#pin b{color:var(--fg)}
.legend{display:flex;flex-wrap:wrap;gap:12px;font-size:13px;color:var(--muted);margin-top:8px}
.legend span{display:inline-flex;align-items:center;gap:5px}
.legend i{width:11px;height:11px;border-radius:2px;display:inline-block}
table{width:100%;border-collapse:collapse;font-size:14px;font-variant-numeric:tabular-nums}
th,td{padding:6px 8px;border-bottom:1px solid var(--line);text-align:right;white-space:nowrap}
th:first-child,td:first-child,th:nth-child(2),td:nth-child(2){text-align:left}
th{color:var(--muted);font-weight:550}
.tscroll{overflow-x:auto}
#trend{width:100%;height:280px;display:block}
.mono{font-family:ui-monospace,Consolas,monospace}
footer{color:var(--muted);font-size:13px;margin-top:28px}
code{font-family:ui-monospace,Consolas,monospace;background:var(--panel);border:1px solid var(--line);border-radius:4px;padding:0 4px}
</style>
</head>
<body>
<div class="wrap">
<h1>Spartan: Total Warrior</h1>
<div class="sub">GameCube, Metrowerks CodeWarrior &middot; matching decompilation of <span class="mono">main.dol</span></div>
<div class="cards" id="cards"></div>
<nav><a href="#s-map">Map</a><a href="#s-board">Board</a><a href="#s-trend">Trend</a><a href="#s-left">Left</a></nav>

<section class="panel" id="s-map">
<h2>Map</h2>
<div class="ctl">
<label>Colour by <select id="mode"></select></label>
<select id="flag" style="display:none"></select>
<input id="q" type="search" placeholder="Find address or name (Enter)">
<span id="qres" style="color:var(--muted)"></span>
</div>
<div id="mapbox"><canvas id="map"></canvas></div>
<div class="legend" id="legend"></div>
<div id="pin">Every function in the DOL in address order; area is proportional to size. Hover for details, click to pin.</div>
</section>

<section class="panel" id="s-board"><h2>Board</h2><div class="tscroll"><table id="board"></table></div></section>
<section class="panel" id="s-trend"><h2>Trend</h2><canvas id="trend"></canvas><div class="legend" id="tleg"></div></section>
<section class="panel" id="s-left"><h2>Left</h2><div class="tscroll"><table id="bands"></table></div></section>

<footer id="foot"></footer>
</div>
<div id="tip"></div>
<script>
const D=/*__DATA__*/null;
const R=D.rows, S=D.stats;
const $=id=>document.getElementById(id);
const fmt=n=>n.toLocaleString('en-US');
const pc=(a,b)=>b?(100*a/b).toFixed(1)+'%':'-';
const hex=a=>a.toString(16).padStart(8,'0');
const esc=s=>String(s).replace(/[&<>"]/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;'}[c]));
let css={};
function readCss(){const st=getComputedStyle(document.documentElement);
  for(const k of ['bg','panel','fg','muted','line','grey','clean','tricks','accent','hi'])css[k]=st.getPropertyValue('--'+k).trim();
  css.pal=st.getPropertyValue('--pal').split(',').map(s=>s.trim());}
readCss();

// ---- header cards
(function(){
  const c=[];
  const card=(big,lbl,parts)=>`<div class="card"><div class="big">${big}</div><div class="lbl">${lbl}</div>`+
    `<div class="bar">${parts.map(p=>`<i style="width:${p[0]}%;background:var(${p[1]})"></i>`).join('')}</div></div>`;
  const fN=100*S.matched_n/S.total_n, fW=100*S.matched_w/S.total_w;
  if(D.census){
    const cN=100*S.clean_n/S.total_n, cW=100*S.clean_w/S.total_w;
    c.push(card(fmt(S.matched_n)+' / '+fmt(S.total_n),`functions matched (${pc(S.matched_n,S.total_n)})`,[[cN,'--clean'],[fN-cN,'--tricks']]));
    c.push(card(pc(S.matched_w,S.total_w),`of code matched (${fmt(S.matched_w)} / ${fmt(S.total_w)} words)`,[[cW,'--clean'],[fW-cW,'--tricks']]));
    c.push(card(fmt(S.clean_n),`clean matches: ${pc(S.clean_n,S.total_n)} of functions, ${pc(S.clean_w,S.total_w)} of code`,[[cN,'--clean']]));
  }else{
    c.push(card(fmt(S.matched_n)+' / '+fmt(S.total_n),`functions matched (${pc(S.matched_n,S.total_n)})`,[[fN,'--accent']]));
    c.push(card(pc(S.matched_w,S.total_w),`of code matched (${fmt(S.matched_w)} / ${fmt(S.total_w)} words)`,[[fW,'--accent']]));
  }
  c.push(card(fmt(S.total_n-S.matched_n),`functions left (${fmt(S.total_w-S.matched_w)} words)`,[]));
  $('cards').innerHTML=c.join('');
})();

// ---- map
const modeSel=$('mode'), flagSel=$('flag');
const modes=[['contrib','Contributor']];
if(D.census){modes.push(['cls','Clean / uses tricks / unmatched']);modes.push(['flag','Census flag']);}
modes.push(['size','Size']);
modeSel.innerHTML=modes.map(m=>`<option value="${m[0]}">${m[1]}</option>`).join('');
if(D.census)modeSel.value='cls';
flagSel.innerHTML=D.flags.map((f,i)=>`<option value="${i}">${f}</option>`).join('');
let rects=null, pinned=-1, found=[];
const cv=$('map'), ctx=cv.getContext('2d');

function layout(W,H){
  // ordered binary-split treemap: keeps address order, area ~ size
  const n=R.length, pre=new Float64Array(n+1);
  for(let i=0;i<n;i++)pre[i+1]=pre[i]+R[i][1];
  const out=new Float32Array(n*4);
  function rec(i,j,x,y,w,h){
    if(j-i===1){out[i*4]=x;out[i*4+1]=y;out[i*4+2]=w;out[i*4+3]=h;return;}
    const tot=pre[j]-pre[i], half=pre[i]+tot/2;
    let lo=i+1,hi=j-1;
    while(lo<hi){const m=(lo+hi)>>1; if(pre[m]<half)lo=m+1; else hi=m;}
    let k=lo; if(k>i+1 && Math.abs(pre[k-1]-half)<Math.abs(pre[k]-half))k--;
    const f=(pre[k]-pre[i])/tot;
    if(w>=h){rec(i,k,x,y,w*f,h);rec(k,j,x+w*f,y,w*(1-f),h);}
    else{rec(i,k,x,y,w,h*f);rec(k,j,x,y+h*f,w,h*(1-f));}
  }
  rec(0,n,0,0,W,H);
  return out;
}
function colorOf(i){
  const r=R[i], m=modeSel.value;
  if(m==='size'){const t=Math.min(1,Math.log2(r[1])/Math.log2(2048));
    return r[3]?`hsl(${220-200*t},65%,${55-10*t}%)`:css.grey;}
  if(!r[3])return css.grey;
  if(m==='contrib')return css.pal[r[4]%css.pal.length]||css.accent;
  if(m==='cls')return r[7]===1?css.clean:r[7]===2?css.tricks:css.accent;
  if(m==='flag'){const b=1<<(+flagSel.value);return (r[8]&b)?css.hi:css.line;}
  return css.accent;
}
function draw(){
  const dpr=window.devicePixelRatio||1, W=cv.clientWidth, H=cv.clientHeight;
  if(cv.width!==Math.round(W*dpr)||cv.height!==Math.round(H*dpr)||!rects){
    cv.width=Math.round(W*dpr);cv.height=Math.round(H*dpr);rects=layout(W,H);}
  ctx.setTransform(dpr,0,0,dpr,0,0);
  ctx.fillStyle=css.panel;ctx.fillRect(0,0,W,H);
  for(let i=0;i<R.length;i++){
    const x=rects[i*4],y=rects[i*4+1],w=rects[i*4+2],h=rects[i*4+3];
    ctx.fillStyle=colorOf(i);
    if(w>2.5&&h>2.5)ctx.fillRect(x+.5,y+.5,w-1,h-1);else ctx.fillRect(x,y,w,h);
  }
  ctx.lineWidth=2;
  const mark=(i,c)=>{ctx.strokeStyle=c;ctx.strokeRect(rects[i*4]+1,rects[i*4+1]+1,Math.max(1,rects[i*4+2]-2),Math.max(1,rects[i*4+3]-2));};
  for(const i of found)mark(i,css.fg);
  if(pinned>=0)mark(pinned,css.hi);
  legend();
}
function legend(){
  const m=modeSel.value, it=[];
  const add=(c,t)=>it.push(`<span><i style="background:${c}"></i>${esc(t)}</span>`);
  if(m==='contrib')D.contribs.forEach((c,i)=>add(css.pal[i%css.pal.length],c));
  if(m==='cls'){add(css.clean,'clean match');add(css.tricks,'match uses tricks');}
  if(m==='flag'){add(css.hi,'matched, flag set: '+D.flags[+flagSel.value]);add(css.line,'matched, flag not set');}
  if(m==='size'){add('hsl(220,65%,55%)','small (matched)');add('hsl(20,65%,45%)','large (matched)');}
  add(css.grey,'unmatched');
  $('legend').innerHTML=it.join('');
}
function hit(ev){
  const b=cv.getBoundingClientRect(), x=ev.clientX-b.left, y=ev.clientY-b.top;
  for(let i=0;i<R.length;i++){const k=i*4;
    if(x>=rects[k]&&x<rects[k]+rects[k+2]&&y>=rects[k+1]&&y<rects[k+1]+rects[k+3])return i;}
  return -1;
}
function info(i){
  const r=R[i], L=[];
  L.push(`<b class="mono">${hex(r[0])}</b> <b>${esc(r[2])}</b>`);
  L.push(`${fmt(r[1])} words (${fmt(r[1]*4)} bytes) &middot; ${r[3]?'matched':'not matched yet'}`);
  if(r[3]&&r[4]>=0)L.push(`by ${esc(D.contribs[r[4]])} (${esc(D.tags[r[5]])})${r[6]>=0?' on '+D.dates[r[6]]:''}`);
  if(r[9])L.push(`compiler ${esc(r[9])}`);
  if(D.census&&r[7]){
    const fl=D.flags.filter((f,j)=>r[8]&(1<<j));
    L.push(`census: <b>${r[7]===1?'clean':'uses tricks'}</b>${r[10]?' &middot; '+esc(r[10]):''}${fl.length?' &middot; flags: '+esc(fl.join(', ')):''}`);
    if(r[11])L.push(`<span style="color:var(--muted)">${esc(r[11])}</span>`);
  }
  return L.join('<br>');
}
const tip=$('tip');
cv.addEventListener('mousemove',ev=>{
  const i=hit(ev); if(i<0){tip.style.display='none';return;}
  tip.innerHTML=info(i);tip.style.display='block';
  const tw=tip.offsetWidth, th=tip.offsetHeight;
  let x=ev.clientX+14, y=ev.clientY+14;
  if(x+tw>innerWidth-8)x=ev.clientX-tw-14; if(y+th>innerHeight-8)y=ev.clientY-th-14;
  tip.style.left=Math.max(4,x)+'px';tip.style.top=Math.max(4,y)+'px';
});
cv.addEventListener('mouseleave',()=>tip.style.display='none');
cv.addEventListener('click',ev=>{const i=hit(ev);pinned=i;$('pin').innerHTML=i>=0?info(i):'';draw();});
modeSel.addEventListener('change',()=>{flagSel.style.display=modeSel.value==='flag'?'':'none';draw();});
flagSel.addEventListener('change',draw);
$('q').addEventListener('keydown',ev=>{
  if(ev.key!=='Enter')return;
  const q=ev.target.value.trim().toLowerCase().replace(/^0x/,''); found=[];
  if(q){
    const a=parseInt(q,16);
    if(/^[0-9a-f]{6,8}$/.test(q)){for(let i=0;i<R.length;i++)if(a>=R[i][0]&&a<R[i][0]+R[i][1]*4){found.push(i);break;}}
    if(!found.length)for(let i=0;i<R.length&&found.length<500;i++)if(R[i][2].toLowerCase().includes(q))found.push(i);
  }
  $('qres').textContent=q?(found.length?fmt(found.length)+(found.length>=500?'+':'')+' found':'nothing found'):'';
  if(found.length){pinned=found[0];$('pin').innerHTML=info(pinned);}
  draw();
});
function fromHash(){const h=decodeURIComponent(location.hash.slice(1));if(!/^(0x)?[0-9a-fA-F]{6,8}$/.test(h))return;
  $('q').value=h;$('q').dispatchEvent(new KeyboardEvent('keydown',{key:'Enter'}));}
window.addEventListener('hashchange',fromHash);setTimeout(fromHash,0);
let rt;window.addEventListener('resize',()=>{clearTimeout(rt);rt=setTimeout(()=>{rects=null;draw();trend();},120);});
window.matchMedia('(prefers-color-scheme: dark)').addEventListener('change',()=>{readCss();draw();trend();});

// ---- board
(function(){
  let h='<tr><th>Contributor</th><th>Tag</th><th>Functions</th><th>% of functions</th><th>Words</th><th>% of code</th><th>First</th><th>Last</th></tr>';
  for(const b of D.board)h+=`<tr><td>${esc(b.name)}</td><td>${esc(b.tag)}</td><td>${fmt(b.n)}</td><td>${pc(b.n,S.total_n)}</td><td>${fmt(b.w)}</td><td>${pc(b.w,S.total_w)}</td><td>${b.first}</td><td>${b.last}</td></tr>`;
  $('board').innerHTML=h;
})();

// ---- trend
function trend(){
  const c=$('trend'), g=c.getContext('2d'), dpr=window.devicePixelRatio||1, W=c.clientWidth, H=c.clientHeight;
  c.width=W*dpr;c.height=H*dpr;g.setTransform(dpr,0,0,dpr,0,0);g.clearRect(0,0,W,H);
  const T=D.trend; if(!T.length)return;
  const day=s=>Date.parse(s+'T00:00:00Z')/864e5;
  const d0=day(T[0][0])-1, d1=Math.max(day(T[T.length-1][0]),d0+1);
  const L=44,Rm=12,Tm=10,B=26, x=d=>L+(W-L-Rm)*(d-d0)/(d1-d0), y=p=>Tm+(H-Tm-B)*(1-p/100);
  g.font='12px system-ui,sans-serif';g.fillStyle=css.muted;g.strokeStyle=css.line;g.lineWidth=1;
  for(let p=0;p<=100;p+=25){g.beginPath();g.moveTo(L,y(p));g.lineTo(W-Rm,y(p));g.stroke();g.fillText(p+'%',6,y(p)+4);}
  const ticks=Math.min(6,Math.round(d1-d0));
  for(let t=0;t<=ticks;t++){const d=d0+(d1-d0)*t/ticks;const s=new Date(d*864e5).toISOString().slice(0,10);
    const tx=x(d);g.fillText(s,Math.min(Math.max(L,tx-30),W-Rm-62),H-8);}
  const line=(col,f)=>{g.strokeStyle=col;g.lineWidth=2;g.beginPath();g.moveTo(x(d0),y(0));
    for(const t of T)g.lineTo(x(day(t[0])),y(f(t)));g.stroke();};
  line(css.accent,t=>100*t[1]/S.total_n);
  line(css.clean,t=>100*t[2]/S.total_w);
  $('tleg').innerHTML=`<span><i style="background:${css.accent}"></i>matched functions (% of ${fmt(S.total_n)})</span>`+
    `<span><i style="background:${css.clean}"></i>matched code (% of ${fmt(S.total_w)} words)</span>`+
    `<span>by date matched, from credits</span>`;
}

// ---- bands
(function(){
  let h='<tr><th>Size (words)</th><th>Functions</th><th>Left</th><th>Left %</th><th>Words</th><th>Words left</th><th>Words left %</th>'+
    (D.census?'<th>Clean</th><th>Uses tricks</th><th>Clean % of matched</th>':'')+'</tr>';
  let tn=0,tu=0,tw=0,tuw=0,cn=0,kn=0;
  for(const b of D.bands){
    tn+=b.n;tu+=b.un;tw+=b.w;tuw+=b.uw;
    h+=`<tr><td>${b.label}</td><td>${fmt(b.n)}</td><td>${fmt(b.un)}</td><td>${pc(b.un,b.n)}</td><td>${fmt(b.w)}</td><td>${fmt(b.uw)}</td><td>${pc(b.uw,b.w)}</td>`;
    if(D.census){cn+=b.clean_n;kn+=b.tricks_n;h+=`<td>${fmt(b.clean_n)}</td><td>${fmt(b.tricks_n)}</td><td>${pc(b.clean_n,b.clean_n+b.tricks_n)}</td>`;}
    h+='</tr>';
  }
  h+=`<tr style="font-weight:600"><td>All</td><td>${fmt(tn)}</td><td>${fmt(tu)}</td><td>${pc(tu,tn)}</td><td>${fmt(tw)}</td><td>${fmt(tuw)}</td><td>${pc(tuw,tw)}</td>`+
    (D.census?`<td>${fmt(cn)}</td><td>${fmt(kn)}</td><td>${pc(cn,cn+kn)}</td>`:'')+'</tr>';
  $('bands').innerHTML=h;
})();

$('foot').innerHTML=`Generated ${esc(D.generated)}${D.census?' with census data':' (no census data)'}. `+
  `Regenerate with <code>python tools/progress_page.py</code>. `+
  `This repository holds source and metadata only: no game files (DOL, ISO, assets) and no compiler are included.`;
draw();trend();
</script>
</body>
</html>
'''

if __name__ == '__main__':
    main()
