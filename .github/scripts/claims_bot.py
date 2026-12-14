#!/usr/bin/env python3
"""claims_bot.py - keeps the pinned "Active claims" issue in order. Runs in GitHub Actions (.github/workflows/claims.yml).

Every run rebuilds the claim state from scratch by replaying all comments on the claims issue in order, so it is
safe to re-run and never drifts. Then it:
  - answers every /claim or /release comment it has not answered yet (from the last 14 days),
  - posts one reminder per claim after 5 quiet days and frees the claim after 7 (CONTRIBUTING.md),
  - closes claims whose function has since been matched,
  - rewrites the claims table at the bottom of the issue text.

Commands (in a comment on the claims issue, one or more addresses, with or without 0x):
  /claim 0x801ed2c8 [0x...]      at most 3 open claims per person; any later comment by you renews all your claims
  /release 0x801ed2c8 [note]     give it back; please say what you tried
An open pull request that touches a claimed function's file also keeps the claim alive.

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
PAGE = 'https://alydarus.github.io/stw-decomp/'
BLOB = 'https://github.com/%s/blob/master/' % REPO
CMD = re.compile(r'(?im)^[ \t>*-]*/?(claim|release|unclaim)\b[ \t:]*((?:[\s,]*(?:0x)?[0-9a-f]{8}\b)+)')
HEX = re.compile(r'(?i)(?:0x)?([0-9a-f]{8})\b')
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
    return fn, {r['addr']: i for i, r in enumerate(fn)}, tried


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


# ---------------------------------------------------------------- replay
def replay(comments, fn, idx, pr_touch):
    """returns (active claims, per-comment results, finished events)"""
    active = {}        # addr -> {user, since, last, cid}
    results = {}       # comment id -> list of (kind, addr, detail)
    ended = []         # (kind, addr, claim) for expire notices
    def expire_until(now):
        for a, c in list(active.items()):
            last = max([c['last']] + [d for (u, x), d in pr_touch.items() if u == c['user'] and x == a])
            if now - last > LEASE:
                ended.append(('expired', a, dict(c))); del active[a]
    for c in comments:
        when, who = t(c['created_at']), c['user']['login']
        expire_until(when)
        for a, cl in active.items():          # any comment by the claimer renews all their claims
            if cl['user'] == who: cl['last'] = when
        res = []
        for verb, addrs in CMD.findall(c['body'] or ''):
            for x in HEX.findall(addrs):
                x = x.lower(); i = resolve(fn, idx, x)
                if i is None: res.append(('unknown', x, '')); continue
                r = fn[i]; a = r['addr']
                if verb == 'claim':
                    if matched(r): res.append(('matched', a, ''))
                    elif a in active and active[a]['user'] == who: res.append(('renewed', a, ''))
                    elif a in active: res.append(('taken', a, active[a]['user']))
                    elif len({v['cid'] for v in active.values() if v['user'] == who} - {c['id']}) >= MAXOPEN: res.append(('limit', a, ''))
                    elif sum(1 for v in active.values() if v['cid'] == c['id']) >= GROUP: res.append(('group', a, ''))
                    else:
                        active[a] = {'user': who, 'since': when, 'last': when, 'cid': c['id']}
                        res.append(('claimed', a, ''))
                else:
                    if a in active and (active[a]['user'] == who or c.get('author_association') in ('OWNER', 'MEMBER')):
                        res.append(('released', a, active[a]['user'])); del active[a]
                    else: res.append(('notheld', a, active[a]['user'] if a in active else ''))
        if res: results[c['id']] = res
    expire_until(NOW)
    for a, c in list(active.items()):         # matched since the claim
        i = idx.get(a)
        if i is not None and matched(fn[i]): ended.append(('done', a, dict(c))); del active[a]
    return active, results, ended


# ---------------------------------------------------------------- text
def fdesc(r): return '**0x%s** `%s` (%d words)' % (r['addr'], r['name'], r['w'])


def neighbours(fn, i):
    out = []
    for j in range(max(0, i - 2), min(len(fn), i + 3)):
        if j == i: continue
        r = fn[j]
        out.append('[`0x%s`](%s#%s) %s' % (r['addr'], PAGE, r['addr'], 'matched' if matched(r) else 'not matched'))
    return ', '.join(out)


def tried_line(tried, a):
    r = tried.get(a)
    if not r: return '- **What has been tried:** nothing logged yet - you are first.'
    best = (', best logged about %s%%' % r['best']) if r['best'] else ''
    return ('- **What has been tried** (%s logged attempt%s%s; older attempts may have used tricks that are now banned, '
            'so the best clean result can be lower):\n  > %s') % (r['tries'], '' if r['tries'] == '1' else 's', best, r['note'].replace('\n', ' '))


def reply(c, res, fn, idx, tried, active):
    who = c['user']['login']; lines = ['@%s' % who]
    for kind, a, d in res:
        i = idx.get(a); r = fn[i] if i is not None else None
        if kind == 'claimed':
            until = active[a]['last'] + LEASE if a in active else t(c['created_at']) + LEASE
            lines += ['', 'You have %s until **%s** (7-day lease; any comment here, or an open pull request for it, renews it).' % (fdesc(r), day(until)),
                      '- **Map:** %s#%s' % (PAGE, a),
                      '- **Neighbours:** %s' % neighbours(fn, i)]
            if os.path.isfile(os.path.join(ROOT, 'context', a + '.md')):
                lines += ['- **Context pack:** [context/%s.md](%scontext/%s.md) - callers and their call lines, callees with prototypes, '
                          'types and helpers from nearby matches, and the best clean draft so far' % (a, BLOB, a)]
            lines += [tried_line(tried, a)]
        elif kind == 'renewed': lines += ['', '%s is already yours - lease renewed.' % fdesc(r)]
        elif kind == 'matched': lines += ['', '%s is already matched; nothing to claim. Unmatched functions are the grey blocks on the [map](%s).' % (fdesc(r), PAGE)]
        elif kind == 'taken': lines += ['', '%s is claimed by @%s right now. It frees up when they release it or after 7 quiet days.' % (fdesc(r), d)]
        elif kind == 'limit': lines += ['', 'Not claimed: %s - you already hold %d claims (the limit; all addresses in one comment count as one claim). Release one first with `/release 0xADDR`.' % (fdesc(r), MAXOPEN)]
        elif kind == 'group': lines += ['', 'Not claimed: %s - one claim can list at most %d related functions.' % (fdesc(r), GROUP)]
        elif kind == 'unknown': lines += ['', '`0x%s` is not a function start or inside one in `data/functions.csv`.' % a]
        elif kind == 'released':
            lines += ['', 'Released %s%s. Thanks - notes on what you tried help the next person.' % (fdesc(r), '' if d == who else ' (held by @%s)' % d)]
        elif kind == 'notheld': lines += ['', '%s was not claimed by you%s; nothing changed.' % (fdesc(r), (' (held by @%s)' % d) if d else '')]
    if any(k == 'claimed' for k, _, _ in res):
        lines += ['', 'Getting started: [START_HERE.md](%sSTART_HERE.md) (setup), [AGENTS.md](%sAGENTS.md) (rules, no tricks), '
                  '[TECHNIQUES.md](%sdocs/notes/TECHNIQUES.md) (levers that worked here), [REGISTERS.md](%sdocs/notes/REGISTERS.md) (when only register numbers differ). Matched neighbours as reference? '
                  'Ask in a comment here; the maintainer may share them. Give it back with `/release 0xADDR` plus a note of what you tried.' % (BLOB, BLOB, BLOB, BLOB)]
    lines += ['', MARK % ('reply:%d' % c['id'])]
    return '\n'.join(lines)


def table(active, fn, idx):
    rows = sorted(active.items(), key=lambda kv: (kv[1]['user'].lower(), kv[0]))
    out = [TABLE, '', '### Active claims (%d)' % len(rows), '',
           '_Updated %s UTC by the claims bot. Comment `/claim 0xADDR` to claim (max %d claims each; the addresses in one comment, such as twins or one class, count as one claim), `/release 0xADDR` to give back._' % (NOW.strftime('%Y-%m-%d %H:%M'), MAXOPEN), '']
    if not rows: return '\n'.join(out + ['Nothing claimed right now.'])
    out += ['| Function | Words | Claimed by | Since | Lease ends |', '|---|---|---|---|---|']
    for a, c in rows:
        r = fn[idx[a]]
        out.append('| [`0x%s`](%s#%s) %s | %d | @%s | %s | %s |' % (a, PAGE, a, r['name'], r['w'], c['user'], day(c['since']), day(c['last'] + LEASE)))
    return '\n'.join(out)


# ---------------------------------------------------------------- main
def main():
    if not TOKEN: sys.exit('GITHUB_TOKEN not set')
    fn, idx, tried = load()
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
            post(reply(c, results[c['id']], fn, idx, tried, active)); continue
        # answered before: if the rules now give this comment more functions than the old answer said, say so once
        had = set(re.findall(r'You have \*\*0x([0-9a-f]{8})', answered.get(c['id'], '')))
        new = [x for x in results[c['id']] if x[0] == 'claimed' and x[1] not in had and x[1] in active]
        key = 'update:%d:%s' % (c['id'], '-'.join(sorted(a for _, a, _ in new)))
        if new and key not in done:
            body = reply(c, new, fn, idx, tried, active).replace(MARK % ('reply:%d' % c['id']), MARK % key)
            post(body.replace('@%s' % c['user']['login'], '@%s **Correction:** the claim limit counted each address separately, but '
                 'related functions listed in one comment are one claim (CONTRIBUTING.md). So this one is yours too:' % c['user']['login'], 1))
    for kind, a, c in ended:
        key = '%s:%s:%s:%d' % (kind, a, c['user'], int(c['since'].timestamp()))
        if key in done or NOW - c['last'] > LEASE + ANSWER_WINDOW: continue
        r = fn[idx[a]]
        if kind == 'expired':
            post('@%s your claim on %s ran out after 7 quiet days, so it is free again. Claim it again any time; a short note of what you tried helps whoever picks it up.\n\n%s' % (c['user'], fdesc(r), MARK % key))
        else:
            post('%s is now matched, so @%s\'s claim on it is closed.\n\n%s' % (fdesc(r), c['user'], MARK % key))
    for a, c in active.items():
        last = max([c['last']] + [d for (u, x), d in pr_touch.items() if u == c['user'] and x == a])
        key = 'remind:%s:%s:%d' % (a, c['user'], int(last.timestamp()))
        if NOW - last > REMIND and key not in done:
            post('@%s reminder: your claim on %s has had no activity for 5 days and frees up on %s. Comment here to keep it, or `/release 0x%s` with a note if you are done with it.\n\n%s'
                 % (c['user'], fdesc(fn[idx[a]]), day(last + LEASE), a, MARK % key))
    issue, _ = api('GET', '/repos/%s/issues/%d' % (REPO, ISSUE))
    body = (issue['body'] or '').split(TABLE)[0].rstrip() + '\n\n' + table(active, fn, idx) + '\n'
    if body != issue['body']:
        if DRY: print('--- WOULD SET ISSUE TABLE ---\n' + body.split(TABLE)[1])
        else: api('PATCH', '/repos/%s/issues/%d' % (REPO, ISSUE), {'body': body})
    print('claims bot: %d active claim(s), %d command comment(s) seen' % (len(active), len(results)))


if __name__ == '__main__': main()
