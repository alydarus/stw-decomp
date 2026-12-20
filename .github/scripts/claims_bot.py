#!/usr/bin/env python3
"""claims_bot.py - keeps the pinned "Active claims" issue in order. Runs in GitHub Actions (.github/workflows/claims.yml).

Every run rebuilds the claim state from scratch by replaying all comments on the claims issue in order, so it is
safe to re-run and never drifts. Then it:
  - answers every /claim or /release comment it has not answered yet (from the last 14 days),
  - posts one reminder per claim after 5 quiet days and frees the claim after 7 (CONTRIBUTING.md),
  - rewrites the claims table at the bottom of the issue text.

Matching is complete, so every function can be claimed for polish (TASKS.md). Commands, in a comment on the claims
issue, addresses with or without 0x:
  /claim 80100000-8010ffff names  range claim: an address range (at most 0x100000 long) and an optional task word
  /claim 0x801ed2c8 [0x...]       single functions; the addresses in one comment are one claim (at most 10)
  /release 80100000-8010ffff      give a range back (also releases your claims that lie inside it)
  /release 0x801ed2c8 [note]      give single functions back; please say what is left
At most 3 open claims per person; any later comment by you renews all your claims. A claim is refused when it
overlaps another person's open claim for the same task, or one without a task (a single-function claim has no task).
An open pull request that touches a file of a claimed function also keeps the claim alive.

Local test: DRY_RUN=1 GITHUB_TOKEN=... GITHUB_REPOSITORY=owner/name python .github/scripts/claims_bot.py
(prints what it would post instead of posting). Standard library only."""
import csv, json, os, re, sys, urllib.request
from datetime import datetime, timedelta, timezone

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
REPO = os.environ.get('GITHUB_REPOSITORY', 'alydarus/stw-decomp')
TOKEN = os.environ.get('GITHUB_TOKEN', '')
DRY = os.environ.get('DRY_RUN') == '1'
ISSUE = int(os.environ.get('CLAIMS_ISSUE', '1'))
NOW = datetime.now(timezone.utc)
if os.environ.get('BOT_NOW'): NOW = datetime.fromisoformat(os.environ['BOT_NOW'].replace('Z', '+00:00'))
LEASE, REMIND, MAXOPEN, ANSWER_WINDOW = timedelta(days=7), timedelta(days=5), 3, timedelta(days=14)
GROUP = 10   # one claim = the addresses listed in one comment (a group of related functions), at most 10
MAXSPAN = 0x100000   # longest range claim, in bytes of address space (one src/game/<range>/ folder)
PAGE = 'https://alydarus.github.io/stw-decomp/'
BLOB = 'https://github.com/%s/blob/master/' % REPO
CMD = re.compile(r'(?i)^[ \t>*-]*/?(claim|release|unclaim)\b[ \t:]*(.*)$')
MORE = re.compile(r'(?i)^[\s,>*-]*(?:0x)?[0-9a-f]{8}\b')            # a following line that only goes on with addresses
RANGE = re.compile(r'(?i)(?<![0-9a-z])(?:0x)?([0-9a-f]{8})[ \t]*(?:-|\.\.|\u2013|to)[ \t]*(?:0x)?([0-9a-f]{8})\b(?:[ \t]+([a-z][a-z0-9_-]{0,19})\b)?')
HEX = re.compile(r'(?i)(?<![0-9a-z])(?:0x)?([0-9a-f]{8})\b')
TABLE = '<!-- claims-table: written by the claims bot, edits below this line are replaced -->'
MARK = '<!-- claimsbot %s -->'


# ---------------------------------------------------------------- GitHub
def api(method, path, body=None):
    url = path if path.startswith('http') else 'https://api.github.com' + path
    req = urllib.request.Request(url, method=method, data=json.dumps(body).encode() if body is not None else None,
                                 headers={'Authorization': 'Bearer ' + TOKEN, 'Accept': 'application/vnd.github+json',
                                          'X-GitHub-Api-Version': '2022-11-28', 'User-Agent': 'claims-bot'})
    with urllib.request.urlopen(req) as r:
        data = r.read()
        nxt = re.search(r'<([^>]+)>;\s*rel="next"', r.headers.get('Link', '') or '')
        return (json.loads(data) if data else None), (nxt.group(1) if nxt else None)


def get_all(path):
    out, url = [], path + ('&' if '?' in path else '?') + 'per_page=100'
    while url:
        page, url = api('GET', url); out += page
    return out


def post(body):
    if DRY: print('--- WOULD COMMENT ---\n' + body + '\n'); return
    api('POST', '/repos/%s/issues/%d/comments' % (REPO, ISSUE), {'body': body})


def t(s): return datetime.fromisoformat(s.replace('Z', '+00:00'))
def day(d): return d.strftime('%Y-%m-%d')
def is_bot(c): return c['user']['type'] == 'Bot' or c['user']['login'].endswith('[bot]')


# ---------------------------------------------------------------- data
def load():
    fn = list(csv.DictReader(open(os.path.join(ROOT, 'data', 'functions.csv'), encoding='utf-8')))
    for r in fn: r['addr'] = r['addr'].lower(); r['a'] = int(r['addr'], 16); r['w'] = int(r['size_words'] or 0)
    fn.sort(key=lambda r: r['a'])
    tried = {}
    p = os.path.join(ROOT, 'data', 'tried.csv')
    if os.path.isfile(p):
        tried = {r['addr'].lower(): r for r in csv.DictReader(open(p, encoding='utf-8'))}
    census = {}
    p = os.path.join(ROOT, 'data', 'census.csv')
    if os.path.isfile(p):
        census = {r['addr'].lower(): r for r in csv.DictReader(open(p, encoding='utf-8'))}
    return fn, {r['addr']: i for i, r in enumerate(fn)}, tried, census


def resolve(fn, idx, x):
    """address text -> index of the function that starts at or contains it, or None"""
    if x in idx: return idx[x]
    a = int(x, 16)
    lo, hi = 0, len(fn) - 1
    while lo <= hi:
        m = (lo + hi) // 2
        if fn[m]['a'] <= a: lo = m + 1
        else: hi = m - 1
    if hi >= 0 and fn[hi]['a'] <= a < fn[hi]['a'] + 4 * max(fn[hi]['w'], 1): return hi
    return None


def matched(r): return r['status'] == 'exact'


# ---------------------------------------------------------------- commands
def commands(body):
    """comment text -> [(verb, items)], item = ('addr', 'xxxxxxxx') or ('range', lo, hi, task). Only reads text."""
    out, lines, i = [], (body or '').splitlines(), 0
    while i < len(lines):
        m = CMD.match(lines[i]); i += 1
        if not m: continue
        verb, text = m.group(1).lower(), m.group(2)
        while i < len(lines) and MORE.match(lines[i]) and not CMD.match(lines[i]): text += '\n' + lines[i]; i += 1
        items = []
        def take_range(r):
            items.append(('range', r.group(1).lower(), r.group(2).lower(), (r.group(3) or '').lower())); return ' '
        text = RANGE.sub(take_range, text)
        items += [('addr', x.lower()) for x in HEX.findall(text)]
        if items: out.append(('claim' if verb == 'claim' else 'release', items))
    return out


def overlaps(a, b): return a['lo'] <= b['hi'] and b['lo'] <= a['hi']
def clash(new, old):
    """two claims get in each other's way: overlapping addresses, and the same task or one of them has none"""
    return overlaps(new, old) and (not new['task'] or not old['task'] or new['task'] == old['task'])
def label(key, c): return ('`%s` %s' % (key.split('/')[0], c['task'])).rstrip() if c['kind'] == 'range' else '`0x%s`' % key


# ---------------------------------------------------------------- replay
def replay(comments, fn, idx, pr_touch):
    """returns (active claims, per-comment results, finished events)
    active: key -> {kind ('addr' or 'range'), lo, hi, task, user, since, last, cid}; key is 'xxxxxxxx', 'lo-hi' or 'lo-hi/task'"""
    active = {}
    results = {}       # comment id -> list of (kind, key, detail)
    ended = []         # (kind, key, claim) for expire notices
    def expire_until(now):
        for k, c in list(active.items()):
            if now - last_touch(c, pr_touch) > LEASE:
                ended.append(('expired', k, dict(c))); del active[k]
    for c in comments:
        when, who = t(c['created_at']), c['user']['login']
        boss = c.get('author_association') in ('OWNER', 'MEMBER')
        expire_until(when)
        for k, cl in active.items():          # any comment by the claimer renews all their claims
            if cl['user'] == who: cl['last'] = when
        res = []
        for verb, items in commands(c['body']):
            for it in items:
                if it[0] == 'addr':
                    i = resolve(fn, idx, it[1])
                    if i is None: res.append(('unknown', it[1], '')); continue
                    r = fn[i]; k = r['addr']
                    new = {'kind': 'addr', 'lo': r['a'], 'hi': r['a'] + 4 * max(r['w'], 1) - 1, 'task': ''}
                else:
                    lo, hi, task = int(it[1], 16), int(it[2], 16), it[3]
                    k = '%08x-%08x' % (lo, hi) + ('/' + task if task and verb == 'claim' else '')
                    if verb == 'claim':
                        if hi < lo: res.append(('badrange', k, 'the end is before the start')); continue
                        if hi - lo + 1 > MAXSPAN: res.append(('badrange', k, 'longer than 0x%x; split it' % MAXSPAN)); continue
                        if not in_range(fn, lo, hi): res.append(('badrange', k, 'no function starts in it')); continue
                    new = {'kind': 'range', 'lo': lo, 'hi': hi, 'task': task}
                if verb == 'claim':
                    mine = active.get(k)
                    if mine and mine['user'] == who and mine['task'] == new['task']: res.append(('renewed', k, '')); continue
                    other = [(ok, oc) for ok, oc in active.items() if oc['user'] != who and clash(new, oc)]
                    if other:
                        ok, oc = other[0]; res.append(('taken', k, '@%s (%s)' % (oc['user'], label(ok, oc)))); continue
                    if len({v['cid'] for v in active.values() if v['user'] == who} - {c['id']}) >= MAXOPEN: res.append(('limit', k, '')); continue
                    if new['kind'] == 'addr' and sum(1 for v in active.values() if v['cid'] == c['id'] and v['kind'] == 'addr') >= GROUP:
                        res.append(('group', k, '')); continue
                    active[k] = dict(new, user=who, since=when, last=when, cid=c['id'])
                    res.append(('claimed', k, ''))
                else:      # release: an address frees that claim; a range frees the claims inside it (any task word is ignored)
                    if new['kind'] == 'addr':
                        gone = [k] if k in active and (active[k]['user'] == who or boss) else []
                    else:
                        gone = [ok for ok, oc in active.items() if new['lo'] <= oc['lo'] and oc['hi'] <= new['hi']
                                and (oc['user'] == who or (boss and (oc['lo'], oc['hi']) == (new['lo'], new['hi'])))]
                    for ok in gone: res.append(('released', ok, active[ok]['user'])); del active[ok]
                    if not gone:
                        held = [oc['user'] for oc in active.values() if overlaps(new, oc)]
                        res.append(('notheld', k, held[0] if held else ''))
        if res: results[c['id']] = res
    expire_until(NOW)
    return active, results, ended


def last_touch(c, pr_touch):
    """last comment by the claimer, or the last update of their open pull request touching a function in the claim"""
    return max([c['last']] + [d for (u, x), d in pr_touch.items() if u == c['user'] and c['lo'] <= int(x, 16) <= c['hi']])


def in_range(fn, lo, hi): return [r for r in fn if lo <= r['a'] <= hi]


# ---------------------------------------------------------------- text
def fdesc(r): return '**0x%s** `%s` (%d words)' % (r['addr'], r['name'], r['w'])


def neighbours(fn, i):
    out = []
    for j in range(max(0, i - 2), min(len(fn), i + 3)):
        if j == i: continue
        r = fn[j]
        out.append('[`0x%s`](%s#%s) `%s`' % (r['addr'], PAGE, r['addr'], r['name']))
    return ', '.join(out)


def tried_line(tried, a):
    r = tried.get(a)
    if not r: return '- **What has been tried:** nothing logged yet - you are first.'
    best = (', best logged about %s%%' % r['best']) if r['best'] else ''
    return ('- **What has been tried** (%s logged attempt%s%s; older attempts may have used tricks that are now banned, '
            'so the best clean result can be lower):\n  > %s') % (r['tries'], '' if r['tries'] == '1' else 's', best, r['note'].replace('\n', ' '))


def census_line(census, rows):
    if not census: return ''
    n = lambda f: sum(1 for r in rows if census.get(r['addr'], {}).get(f) == '1')
    hk = sum(1 for r in rows if census.get(r['addr'], {}).get('cls', 'clean') != 'clean')
    return 'census: %d unnamed, %d raw_fields, %d pseudo_c, %d not clean' % (n('unnamed'), n('raw_fields'), n('pseudo_c'), hk)


def reply(c, res, fn, idx, tried, active, census=None):
    who = c['user']['login']; lines = ['@%s' % who]
    for kind, a, d in res:
        cl = active.get(a)
        if '-' in a:
            rng, _, task = a.partition('/')
            lo, hi = (int(x, 16) for x in rng.split('-')); rows = in_range(fn, lo, hi)
            what = '**range `%s`**%s (%d functions)' % (rng, (' task **%s**' % task) if task else '', len(rows))
        else:
            i = idx.get(a); r = fn[i] if i is not None else None; rows = [r] if r else []
            what = fdesc(r) if r else '`0x%s`' % a
        if kind == 'claimed':
            until = (cl['last'] if cl else t(c['created_at'])) + LEASE
            lines += ['', 'You have %s until **%s** (7-day lease; any comment here, or an open pull request touching it, renews it).' % (what, day(until)),
                      '- **Map:** %s#%s' % (PAGE, rows[0]['addr'])]
            cs = census_line(census, rows)
            if cs: lines += ['- **Still to do in it** (%s)' % cs]
            if '-' not in a:
                i = idx[a]
                lines += ['- **Neighbours:** %s' % neighbours(fn, i)]
                if os.path.isfile(os.path.join(ROOT, 'context', a + '.md')):
                    lines += ['- **Context pack:** [context/%s.md](%scontext/%s.md)' % (a, BLOB, a)]
                if a in tried: lines += [tried_line(tried, a)]
        elif kind == 'renewed': lines += ['', '%s is already yours - lease renewed.' % what]
        elif kind == 'taken': lines += ['', 'Not claimed: %s overlaps the claim of %s. Pick another range or task, or ask them to split it; it frees up when they release it or after 7 quiet days.' % (what, d)]
        elif kind == 'limit': lines += ['', 'Not claimed: %s - you already hold %d claims (the limit; all addresses in one comment count as one claim). Release one first with `/release <address or range>`.' % (what, MAXOPEN)]
        elif kind == 'group': lines += ['', 'Not claimed: %s - one claim can list at most %d single functions; use a range claim for more.' % (what, GROUP)]
        elif kind == 'unknown': lines += ['', '`0x%s` is not a function start or inside one in `data/functions.csv`.' % a]
        elif kind == 'badrange': lines += ['', 'Not claimed: range `%s` - %s.' % (a, d)]
        elif kind == 'released':
            lines += ['', 'Released %s%s. Thanks - a note of what is left helps the next person.' % (what, '' if d == who else ' (held by @%s)' % d)]
        elif kind == 'notheld': lines += ['', '%s was not claimed by you%s; nothing changed.' % (what, (' (held by @%s)' % d) if d else '')]
    if any(k == 'claimed' for k, _, _ in res):
        lines += ['', 'Getting started: [TASKS.md](%sTASKS.md) (what to do and how to check it), [AGENTS.md](%sAGENTS.md) (the polish loop, '
                  'no tricks, names need evidence), [START_HERE.md](%sSTART_HERE.md) (setup). Small pull requests (about 20-50 functions). '
                  'Give it back with `/release <address or range>` plus a note of what is left.' % (BLOB, BLOB, BLOB)]
    lines += ['', MARK % ('reply:%d' % c['id'])]
    return '\n'.join(lines)


def table(active, fn, idx):
    rows = sorted(active.items(), key=lambda kv: (kv[1]['lo'], kv[0]))
    out = [TABLE, '', '### Active claims (%d)' % len(rows), '',
           '_Updated %s UTC by the claims bot. Comment `/claim 80100000-8010ffff names` to claim a range for a task, or `/claim 0xADDR` for single functions '
           '(max %d claims each; the addresses in one comment count as one claim); `/release <address or range>` to give back. Overlapping claims for the same task are refused._'
           % (NOW.strftime('%Y-%m-%d %H:%M'), MAXOPEN), '']
    if not rows: return '\n'.join(out + ['Nothing claimed right now.'])
    out += ['| Claim | Task | Functions | Claimed by | Since | Lease ends |', '|---|---|---|---|---|---|']
    for a, c in rows:
        if c['kind'] == 'range':
            inr = in_range(fn, c['lo'], c['hi'])
            what = '[`%s`](%s#%s)' % (a.split('/')[0], PAGE, inr[0]['addr'] if inr else a[:8]); n = '%d' % len(inr)
        else:
            r = fn[idx[a]]; what = '[`0x%s`](%s#%s) %s' % (a, PAGE, a, r['name']); n = '1 (%d words)' % r['w']
        out.append('| %s | %s | %s | @%s | %s | %s |' % (what, c['task'] or '-', n, c['user'], day(c['since']), day(c['last'] + LEASE)))
    return '\n'.join(out)


# ---------------------------------------------------------------- main
def main():
    if not TOKEN: sys.exit('GITHUB_TOKEN not set')
    fn, idx, tried, census = load()
    allc = get_all('/repos/%s/issues/%d/comments' % (REPO, ISSUE))
    human = [c for c in allc if not is_bot(c)]
    done = set(m for c in allc if is_bot(c) for m in re.findall(r'<!-- claimsbot (\S+) -->', c['body'] or ''))
    answered = {}
    for c in allc:
        if is_bot(c):
            for m in re.findall(r'<!-- claimsbot (?:reply|update):(\d+)\b', c['body'] or ''): answered[int(m)] = answered.get(int(m), '') + c['body']
    pr_touch = {}
    for pr in get_all('/repos/%s/pulls?state=open' % REPO):
        for f in get_all('/repos/%s/pulls/%d/files' % (REPO, pr['number'])):
            m = re.search(r'(?i)/(80[0-9a-f]{6})_[^/]*$', f['filename'])
            if m: pr_touch[(pr['user']['login'], m.group(1).lower())] = t(pr['updated_at'])
    active, results, ended = replay(human, fn, idx, pr_touch)
    for c in human:
        if c['id'] not in results or NOW - t(c['created_at']) > ANSWER_WINDOW: continue
        if ('reply:%d' % c['id']) not in done:
            post(reply(c, results[c['id']], fn, idx, tried, active, census)); continue
        # answered before: if the rules now give this comment more functions than the old answer said, say so once
        had = set(re.findall(r'You have \*\*(?:0x|range `)([0-9a-f]{8}(?:-[0-9a-f]{8})?)', answered.get(c['id'], '')))
        new = [x for x in results[c['id']] if x[0] == 'claimed' and x[1].split('/')[0] not in had and x[1] in active]
        key = 'update:%d:%s' % (c['id'], '-'.join(sorted(a for _, a, _ in new)))
        if new and key not in done:
            body = reply(c, new, fn, idx, tried, active, census).replace(MARK % ('reply:%d' % c['id']), MARK % key)
            post(body.replace('@%s' % c['user']['login'], '@%s **Correction:** the claim limit counted each address separately, but '
                 'related functions listed in one comment are one claim (CONTRIBUTING.md). So this one is yours too:' % c['user']['login'], 1))
    for kind, a, c in ended:
        key = '%s:%s:%s:%d' % (kind, a, c['user'], int(c['since'].timestamp()))
        if key in done or NOW - c['last'] > LEASE + ANSWER_WINDOW: continue
        post('@%s your claim on %s ran out after 7 quiet days, so it is free again. Claim it again any time; a short note of what is left helps whoever picks it up.\n\n%s'
             % (c['user'], label(a, c), MARK % key))
    for a, c in active.items():
        last = last_touch(c, pr_touch)
        key = 'remind:%s:%s:%d' % (a, c['user'], int(last.timestamp()))
        if NOW - last > REMIND and key not in done:
            post('@%s reminder: your claim on %s has had no activity for 5 days and frees up on %s. Comment here to keep it, or `/release %s` with a note if you are done with it.\n\n%s'
                 % (c['user'], label(a, c), day(last + LEASE), a.split('/')[0] if c['kind'] == 'range' else '0x' + a, MARK % key))
    issue, _ = api('GET', '/repos/%s/issues/%d' % (REPO, ISSUE))
    body = (issue['body'] or '').split(TABLE)[0].rstrip() + '\n\n' + table(active, fn, idx) + '\n'
    if body != issue['body']:
        if DRY: print('--- WOULD SET ISSUE TABLE ---\n' + body.split(TABLE)[1])
        else: api('PATCH', '/repos/%s/issues/%d' % (REPO, ISSUE), {'body': body})
    print('claims bot: %d active claim(s), %d command comment(s) seen' % (len(active), len(results)))


if __name__ == '__main__': main()
