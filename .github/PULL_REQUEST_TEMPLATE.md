## Functions

<!-- One line per function: address, name, source file, compiler version, options if not the usual game set -->
<!-- Options: "usual", "usual without -x", "usual plus -x", or "same as row 8xxxxxxx" (compiler and options of that
     matched function in data/functions.csv). Columns are read by their headings; extra columns are fine. -->
| address | name | file | compiler | options |
|---|---|---|---|---|
| 0x8xxxxxxx | fn_8xxxxxxx | src/game/.../8xxxxxxx_name.c | 2.7 | usual |

Claim: <!-- link to your /claim comment -->

## Verify output

<!-- Paste the success line printed by tools/verify.py for each function, e.g. "1 checked: 1 match, 0 differ" -->
```
```

## Checklist

- [ ] This is my own work (alone or with AI tools I am allowed to use), and I have the right to submit it.
- [ ] No leaked, stolen or confidential material was used or included.
- [ ] No game data (DOL, disc, assets, dumps) and no compiler files are included.
- [ ] Every function above passes `tools/verify.py` against my own retail `main.dol` (SHA-1 checked by `tools/setup_check.py`).
- [ ] `tools/scan_pr.py` passes on my files (no banned tricks; see `AGENTS.md`).
      If this is a concession (exact with tricks), I say which trick and why here: <!-- normally: none -->
- [ ] Only `src/game/` and game headers under `include/include/` are changed.
      If I changed a shared header, what changed: <!-- the maintainer re-checks all matches before merging -->
- [ ] New names (functions, types, fields, globals) have evidence from the binary, stated here or in the file: <!-- evidence or "no new names" -->

## How it was made

- [ ] human-written
- [ ] AI-assisted (I directed and checked the work) - model / tool:
- [ ] AI-generated (an agent did the work) - model / tool:

Commit trailer used: `Made-with: ...`
