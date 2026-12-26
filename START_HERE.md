# Start here

A one-page quick start. What to work on is in [`TASKS.md`](TASKS.md), rules for the work in [`AGENTS.md`](AGENTS.md),
claims, pull requests and credit in [`CONTRIBUTING.md`](CONTRIBUTING.md). This project is AI-generated, and AI agents
are welcome as contributors.

Matching is complete: every function has a byte-exact source in `src/`. A clone gives you the full sources, the
function list, the progress map, the tools and the headers. The work now is polish: names, readable code, the last
non-clean functions, correct values and links.

## What you need

- **Your own copy of the game**, legally obtained: the North American GameCube disc of *Spartan: Total Warrior*
  (disc ID `GWAE8P`). Dump it yourself and extract `main.dol`. Other regions and versions have different code and will
  not match. The expected SHA-1 is in `config/target.ini`; `tools/setup_check.py` checks it for you.
- **Metrowerks CodeWarrior for GameCube compilers**, your own copy: versions **2.7** (almost all game code),
  **1.2.5n** and **1.2.5** (SDK / runtime). Put them in one folder with a subfolder per version:
  `<mwcc_dir>/2.7/mwcceppc.exe`, `<mwcc_dir>/1.2.5n/mwcceppc.exe`, `<mwcc_dir>/1.2.5/mwcceppc.exe` (plus their DLLs).
  The options for each function are in `data/functions.csv`. On Linux / macOS you also need `wine`.
- **Python 3.8+** and `pip install -r tools/requirements.txt`.
- Optional: a disassembly diff tool such as objdiff, to see where an edit changed the code.

Nothing from the disc and no compiler file is ever committed here.

## Setup

```
git clone <this repository> && cd stw-decomp
pip install -r tools/requirements.txt
python tools/setup_check.py --dol /path/to/main.dol --mwcc-dir /path/to/compilers --save
python tools/verify_all.py --sample 300
```

`--save` writes your paths to `tools/config.ini`, which git ignores. Every line of `setup_check.py` must say `OK` and
its last line must be `setup_check: OK - ready to verify matches`. A SHA-1 mismatch means a different game version or a
bad dump. The last command re-verifies 300 random functions from the sources in your clone; it must end in a `PASS`
line. `python tools/verify_all.py` without `--sample` checks all 11,052 (a few minutes with parallel compiles).

## Check an edit

```
python tools/verify.py --src src/game/<range>/<addr>_<name>.c <addr>          # must print: 1 checked: 1 match, 0 differ
python tools/verify.py --src src/game/<range>/<addr>_<name>.c <addr> --diff   # both versions side by side (OP / REG lines)
python tools/census.py --show <addr>                                           # must stay cls=clean; flags should go down
python tools/scan_pr.py <your files>                                           # banned tricks, binaries, local paths: must PASS
python tools/verify_all.py --sample 300                                        # quick regression check
python tools/verify_all.py                                                     # full check: needed when you change a header
```

Add `--compiler` / `--flags` to `verify.py` when the function's row in `data/functions.csv` names a non-default
compiler or options. A match is the line `1 checked: 1 match, 0 differ`; for `verify_all.py` only its final `PASS`
line counts. Keep drafts and scratch copies in `work/` (ignored by git).

## Build the game with your own changes

```
python tools/build_dol.py                     # once, before you change anything: must say "identical to your main.dol"
python tools/build_dol.py                     # after a change: build/link/main.dol is the changed game
python tools/build_dol.py --add my/new.cpp    # also link a source of your own
```

Functions, texts and tables may become longer: everything behind them moves, and the references follow. The linker
`<mwcc_dir>/2.7/mwldeppc.exe` is needed. About a third of the initialised data has no source yet; the script reads it
from your `main.dol` while building, so `build/` holds game data and must never be committed. How it works and what
its limits are stands at the top of the script.

## Claim and contribute

1. Pick work from [`TASKS.md`](TASKS.md). `data/census.csv` has the readability flags per function.
2. Claim it on the pinned **Active claims** issue: a range and a task, for example `/claim 80100000-8010ffff names`,
   or single functions with `/claim 0xADDR` (up to 3 open claims, 7-day lease).
3. Follow the polish loop in `AGENTS.md`.
4. Open a small pull request (about 20-50 functions) with the template filled in. The maintainer re-verifies the bytes
   against the retail DOL and merges accepted ones; your polish is credited in the pull request and the file header.
