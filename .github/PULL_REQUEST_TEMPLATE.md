## What this is

- [ ] Polish (names, structs, readability, values, links) - task from `TASKS.md`:
- [ ] Rewrite (a tricked or `pseudo_c` function rewritten; matching guidance in `AGENTS.md` applies)

Claim: <!-- link to your /claim comment or task issue, e.g. "/claim 80100000-8010ffff names" -->

## Functions changed

<!-- One line per function (about 20-50 per pull request). Columns are read by their headings; extra columns are fine.
     "old name" / "new name": leave new name empty if the function name did not change.
     "what changed": names, struct, fields, rewrite, value fix, link fix ...
     Options: "usual", "usual without -x", "usual plus -x", or "same as row 8xxxxxxx". -->
| address | old name | new name | file | what changed | compiler | options |
|---|---|---|---|---|---|---|
| 0x8xxxxxxx | fn_8xxxxxxx | | src/game/.../8xxxxxxx_name.c | fields named | 2.7 | usual |

Shared headers changed (and what changed): <!-- "none", or the header and the change -->

## Evidence for new names

<!-- One line per new name (function, class, field, global): where the evidence is - a DOL string or assert,
     an existing header or Xbox note, a caller / callee, game_enums.h. "no new names" if none. -->

## Verify output

<!-- tools/verify.py for each changed function ("1 checked: 1 match, 0 differ"; a short summary line per function is fine
     for large batches), and the final line of tools/verify_all.py (--sample 300, or the full run if a header changed). -->
```
```

## Checklist

- [ ] This is my own work (alone or with AI tools I am allowed to use), and I have the right to submit it.
- [ ] No leaked, stolen or confidential material was used or included.
- [ ] No game data (DOL, disc, assets, dumps) and no compiler files are included.
- [ ] Every function above passes `tools/verify.py` against my own retail `main.dol` (SHA-1 checked by `tools/setup_check.py`).
- [ ] `tools/verify_all.py` passes: `--sample 300`, or the full run because I changed a shared header.
- [ ] `tools/census.py --show <addr>` still says `cls=clean` for every changed function; no readability flag went up.
- [ ] `tools/scan_pr.py` passes on my files (no banned tricks; see `AGENTS.md`).
      If this is a concession (exact with tricks), I say which trick and why here: <!-- normally: none -->
- [ ] Only `src/`, game headers under `include/include/`, and (for renames) `name` / `symbol` / `source` in
      `data/functions.csv` are changed. No port code.
- [ ] Each changed file's header line keeps the original matcher and adds `polished by <my handle> (<how made>)`.
- [ ] Grey-area calls I made (see Rulings in `CONTRIBUTING.md`): <!-- "none", or a few words each -->

## How it was made

- [ ] human-written
- [ ] AI-assisted (I directed and checked the work) - model / tool:
- [ ] AI-generated (an agent did the work) - model / tool:

Commit trailer used: `Made-with: ...`
