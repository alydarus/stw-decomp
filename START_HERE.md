# Start here

A one-page quick start. Rules for the work itself are in [`AGENTS.md`](AGENTS.md); claims, pull requests and credit
in [`CONTRIBUTING.md`](CONTRIBUTING.md). This project is AI-generated, and AI agents are welcome as contributors.

The maintainer's matched sources are kept privately; this repository has the function list, progress map, tools and
headers. You match functions that are not matched yet (or redo tricked ones cleanly) and submit them here.

## What you need

- **Your own copy of the game**, legally obtained: the North American GameCube disc of *Spartan: Total Warrior*
  (disc ID `GWAE8P`). Dump it yourself and extract `main.dol`. Other regions and versions have different code and will
  not match. The expected SHA-1 is in `config/target.ini`; `tools/setup_check.py` checks it for you.
- **Metrowerks CodeWarrior for GameCube compilers**, your own copy: versions **2.7** (almost all game code),
  **1.2.5n** and **1.2.5** (SDK / runtime). Put them in one folder with a subfolder per version:
  `<mwcc_dir>/2.7/mwcceppc.exe`, `<mwcc_dir>/1.2.5n/mwcceppc.exe`, `<mwcc_dir>/1.2.5/mwcceppc.exe` (plus their DLLs).
  The options for each function are in `data/functions.csv`. On Linux / macOS you also need `wine`.
- **Python 3.8+** and `pip install -r tools/requirements.txt`.
- Optional: a disassembly diff tool such as objdiff, to see where your attempt differs.

Nothing from the disc and no compiler file is ever committed here.

## Setup

```
git clone <this repository> && cd stw-decomp
pip install -r tools/requirements.txt
python tools/setup_check.py --dol /path/to/main.dol --mwcc-dir /path/to/compilers --save
```

`--save` writes your paths to `tools/config.ini`, which git ignores. Every line must say `OK` and the last line must be
`setup_check: OK - ready to verify matches`. A SHA-1 mismatch means a different game version or a bad dump.

## Before you start a function

Read its context pack, `context/<addr>.md` (callers, callees, nearby types and helpers, best clean draft so far,
what has been tried). The claims bot links it when you claim.

## Verify one function

```
python tools/verify.py --src work/try.c 80123456                 # your attempt at a function
python tools/verify.py --src work/try.c 80123456 --diff          # same, plus both versions side by side (OP / REG lines)
python tools/verify.py --src work/try.c 80123456 --compiler 1.2.5n --flags "..."   # non-default compiler / options
```

A match is the line `1 checked: 1 match, 0 differ`. Nothing else counts. Keep drafts in `work/` (ignored by git);
when it matches, move the file to `src/game/<address range>/<addr>_<name>.c` (see `src/README.md`).

Before opening a pull request:

```
python tools/scan_pr.py src/game/<range>/<addr>_<name>.c         # banned tricks, binaries, local paths: must PASS
```

## Claim and contribute

1. Pick a function: `status` = `nonexact` in `data/functions.csv`, or a tricked match (`cls` = `hacked` in
   `data/census.csv`) to redo cleanly.
2. Comment `/claim 0xADDR` on the pinned **Active claims** issue (up to 3 open claims, 7-day lease). If matched
   neighbours (same class, twins, callers) would help, ask for them in the claim; the maintainer may share them.
3. Follow the per-function loop in `AGENTS.md`.
4. Open a pull request with the template filled in. The maintainer re-verifies the bytes against the retail DOL and
   merges accepted ones; your file is then public here under MIT and credited to you on the map.
