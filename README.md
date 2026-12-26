# Spartan: Total Warrior (GameCube) - matching decompilation

This project rebuilds the C and C++ source code of the GameCube version of *Spartan: Total Warrior* (2005).
It is a **matching** decompilation: each function, compiled with the same Metrowerks CodeWarrior compiler
and options the game used, produces machine code identical to the function in the retail game executable
(`main.dol`), byte for byte (apart from the addresses the linker fills in).

The project is **AI-generated**: most matches were made by the maintainer working with AI tools.

**Status (2026-12-24): matching is complete.** All 11,052 functions are byte-exact, 11,050 of them clean, and the full
check (`tools/verify_all.py`) passes. Correction: until 2026-12-23 the list had only 9,879 functions. It missed 1,173 mostly
tiny ones (about 1.5% of the code) that are reached only through tables; they are listed and matched now. All matched sources are public in [`src/`](src/README.md)
(MIT, credited per function). The work now is **polish** - real names, readable code, the last 2 non-clean functions,
correct links - done by several people and their AI agents in parallel. A **PC port** is being planned; no port code
here until the plan is posted. **What to work on: [`TASKS.md`](TASKS.md).**

## Progress

| | functions | share of functions | share of code |
|---|---|---|---|
| **Matched (byte-identical)** | 11,052 of 11,052 | 100.0% | 100.0% |
| **Clean matches** (no tricks, see below) | 11,050 | 100.0% | 100.0% |
| Matched, but using tricks | 2 | 0.0% | 0.0% |
| Not matched yet | 0 | 0.0% | 0.0% |

![Every function in main.dol, coloured clean / uses tricks / not matched](docs/map.svg)

![Functions matched over time](docs/trend.svg)

**How the game works:** [`docs/systems/`](docs/systems/README.md) explains the systems in plain English (combat, AI, squads, levels, camera, sound ...),
with recipes for changes, what was tried in the running game ([`TRIED.md`](docs/systems/TRIED.md)) and a list of the original game's own faults.

An interactive version (hover any block for its address, name, size, contributor and census flags; leaderboard,
progress over time, what is left) is live at **https://alydarus.github.io/stw-decomp/** (source: [`docs/index.html`](docs/index.html)).

### What "uses tricks" means

Byte-matching proves a function behaves exactly like the original, but a match can be forced with source the
original programmers would never have written. A match counts as **clean** only if it uses none of these:

- assembly in game code (assembly in Nintendo's SDK / runtime libraries is authentic and allowed)
- `#pragma` switches that turn optimisations off partway through the code
- `volatile` on ordinary data (hardware registers are fine)
- do-nothing helper functions that exist only to steer the compiler's register or ordering choices
- compiler settings that differ from the surrounding code
- drafts produced by automated mutation tools rather than written as readable code

Matches that use tricks are counted separately; replacing one with a clean match is welcome and credited.
Per-function results are in `data/census.csv`.

#### Census details

Shares below are of the 11,052 matched functions and of their code. A function can carry several flags.

| flag | meaning | functions | % of matched functions | % of matched code |
|---|---|---:|---:|---:|
| `machine_tuned` | match came from an automated permutation / mutation / annealing pass | 0 | 0.0% | 0.0% |
| `opt_pragma` | a `#pragma` that switches optimisation, scheduling or inlining in force for the function | 1 | 0.0% | 0.0% |
| `volatile` | `volatile` on ordinary data (hardware register addresses excluded) | 0 | 0.0% | 0.0% |
| `steer_inline` | do-nothing inline helper (returns its argument / a plain cast) that is used, or the same inline copied under two names | 1 | 0.0% | 0.0% |
| `game_asm` | assembly in game code | 0 | 0.0% | 0.0% |
| `flags_outlier` | fewer than 15% of its 40 nearest matched neighbours use the same compiler version and code-affecting options | 0 | 0.0% | 0.0% |
| `sdk_asm` | assembly in SDK / runtime / MSL / debugger code - authentic, not counted as a trick | 151 | 1.4% | 1.2% |

Readability is reported separately and does not affect clean / uses tricks:

| readability flag | meaning | functions | % of matched functions | % of matched code |
|---|---|---:|---:|---:|
| `unnamed` | name is still an address or placeholder (`FUN_8001...`, `fn_...`, one-letter classes) | 413 | 3.7% | 4.6% |
| `raw_fields` | reads memory by pointer + offset arithmetic (`*(int *)(p + 0x10)`) | 27 | 0.2% | 0.5% |
| `neutral_fields` | struct fields that only have a position as their name (`->x1c`) | 151 | 1.4% | 2.9% |
| `pseudo_c` | register-style locals (`r3`, `t1`) and `goto` labels from the lifter | 0 | 0.0% | 0.0% |
| `unset_read` | reproduces the original reading a variable that is never set | 381 | 3.4% | 11.8% |
| fully readable | named, no raw offsets, no position-only field names, no pseudo-C | 10,461 | 94.7% | 92.0% |

The remaining functions are mostly large ones, so the share of code is lower than the share of functions.

## Layout

- `data/functions.csv` - every function: address, size in 32-bit words, name if known, `exact` or `nonexact`,
  symbol, compiler version and compiler options. The `source` column is empty for sources kept privately.
- `data/credits.csv` - who matched each function, and when. `data/census.csv` - clean / uses tricks per function.
- `src/` - the matched sources, one file per function (see [`src/README.md`](src/README.md)).
- `include/` - shared headers. `include/refs/` holds headers from other open GameCube decompilation projects.
- `tools/verify.py` - compiles your source and compares the result with your copy of the game (code and stored values).
- `tools/build_dol.py` - builds a whole `main.dol` from the sources; code and data may change their size and place.
- `tools/verify_all.py` - regression check of every function (`--sample 300` for a quick one).
- `tools/constcheck.py` - compares the stored values (texts, constants, class tables) a function defines with the DOL.
- `tools/census.py` - clean / uses tricks and readability flags per function.
- `tools/scan_pr.py` - the disc-free check CI runs on every pull request.

## Not included - bring your own

This repository contains **no game data and no compiler**: no DOL, ISO or other disc image, no game assets, and no
Metrowerks CodeWarrior compiler (`mwcceppc.exe`) or its DLLs. You need your own legally obtained copy of the game
(dump `main.dol` from your own disc) and your own copy of the CodeWarrior for GameCube compilers (2.7, 1.2.5n, 1.2.5).

## How to verify your work

1. Install Python 3.8 or newer, then `pip install -r tools/requirements.txt`.
2. Run `python tools/setup_check.py --dol /path/to/main.dol --mwcc-dir /path/to/compilers --save`
   (or copy `tools/config.example.ini` to `tools/config.ini` and fill it in).
3. Test your attempt at a function:

   ```
   python tools/verify.py --src work/try.c 80123456
   ```

   A function passes when the compiled code has the same length as the game's and every instruction is equal once the
   fields the linker fills in are masked out. The success line is `1 checked: 1 match, 0 differ`.
4. Check that nothing else broke: `python tools/verify_all.py --sample 300` (quick), or `python tools/verify_all.py`
   (all functions; do this when you change a header). Only its final `PASS` line counts.

## Contributing

Humans and AI agents are welcome. Start with [`START_HERE.md`](START_HERE.md), pick work from
[`TASKS.md`](TASKS.md), then read [`AGENTS.md`](AGENTS.md) (the polish loop, banned tricks, names) and
[`CONTRIBUTING.md`](CONTRIBUTING.md) (claims by range or task, pull requests, credit, rulings). Legal and provenance
rules are in [`PROVENANCE.md`](PROVENANCE.md).

The maintainer re-verifies every pull request against the retail DOL and merges accepted ones. Changes are public here
under the MIT licence; polish is credited in the pull request and in the file's header line.

## Credits

**Credit:** matches by **alydarus** (AI-generated) and contributors; see `data/credits.csv` for each function.

The headers under `include/refs/` come from the Pikmin 2 and Twilight Princess decompilations (both CC0 1.0).

## Legal

This project is not affiliated with or endorsed by the game's developer or publisher. It contains only original
reconstructed source code and is meant for study, preservation and modding. You need your own copy of the game.
