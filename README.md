# Spartan: Total Warrior (GameCube) - matching decompilation

This project rebuilds the C and C++ source code of the GameCube version of *Spartan: Total Warrior* (2005).
It is a **matching** decompilation: each function, compiled with the same Metrowerks CodeWarrior compiler
and options the game used, produces machine code identical to the function in the retail game executable
(`main.dol`), byte for byte (apart from the addresses the linker fills in).

The project is **AI-assisted**: most matches so far were made by the maintainer working with AI tools.

**This is the contributor repository.** It holds the progress map, the function list, the tools and the shared
headers, so that anyone (human or AI agent) can claim an unmatched function, match it and submit it. The maintainer's
existing matched sources are kept privately and are not published here. Functions you contribute are published here.

## Progress

| | functions | share of functions | share of code |
|---|---|---|---|
| **Matched (byte-identical)** | 9,551 of 9,882 | 96.7% | 84.5% |
| **Clean matches** (no tricks, see below) | 8,122 | 82.2% | 58.4% |
| Matched, but using tricks | 1,429 | 14.5% | 26.1% |
| Not matched yet | 331 | 3.3% | 15.5% |

![Every function in main.dol, coloured clean / uses tricks / not matched](docs/map.svg)

![Functions matched over time](docs/trend.svg)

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

Shares below are of the 9,551 matched functions and of their code. A function can carry several flags.

| flag | meaning | functions | % of matched functions | % of matched code |
|---|---|---:|---:|---:|
| `machine_tuned` | match came from an automated permutation / mutation / annealing pass | 757 | 7.9% | 15.3% |
| `opt_pragma` | a `#pragma` that switches optimisation, scheduling or inlining in force for the function | 400 | 4.2% | 9.3% |
| `volatile` | `volatile` on ordinary data (hardware register addresses excluded) | 215 | 2.3% | 5.4% |
| `steer_inline` | do-nothing inline helper (returns its argument / a plain cast) that is used, or the same inline copied under two names | 158 | 1.7% | 5.8% |
| `game_asm` | assembly in game code | 131 | 1.4% | 2.4% |
| `flags_outlier` | fewer than 15% of its 40 nearest matched neighbours use the same compiler version and code-affecting options | 115 | 1.2% | 1.1% |
| `sdk_asm` | assembly in SDK / runtime / MSL / debugger code - authentic, not counted as a trick | 112 | 1.2% | 1.4% |

Readability is reported separately and does not affect clean / uses tricks:

| readability flag | meaning | functions | % of matched functions | % of matched code |
|---|---|---:|---:|---:|
| `unnamed` | name is still an address or placeholder (`FUN_8001...`, `fn_...`, one-letter classes) | 6,914 | 72.4% | 77.7% |
| `raw_fields` | uses offset-named fields or pointer + offset access (`->x1c`, `*(int *)(p + 0x10)`) | 5,117 | 53.6% | 64.4% |
| `pseudo_c` | register-style locals (`r3`, `t1`) and `goto` labels from the lifter | 1,483 | 15.5% | 16.5% |
| `unset_read` | reproduces the original reading a variable that is never set | 101 | 1.1% | 3.8% |
| fully readable | named, no raw offsets, no pseudo-C | 1,698 | 17.8% | 16.4% |

The remaining functions are mostly large ones, so the share of code is lower than the share of functions.

## Layout

- `data/functions.csv` - every function: address, size in 32-bit words, name if known, `exact` or `nonexact`,
  symbol, compiler version and compiler options. The `source` column is empty for sources kept privately.
- `data/credits.csv` - who matched each function, and when. `data/census.csv` - clean / uses tricks per function.
- `src/` - contributed functions (see [`src/README.md`](src/README.md)).
- `include/` - shared headers. `include/refs/` holds headers from other open GameCube decompilation projects.
- `tools/verify.py` - compiles your source and compares the result with your copy of the game.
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

## Contributing

Humans and AI agents are welcome. Start with [`START_HERE.md`](START_HERE.md), then [`AGENTS.md`](AGENTS.md)
(how matching is done, banned tricks, what counts as a match) and [`CONTRIBUTING.md`](CONTRIBUTING.md) (claims, pull
requests, naming, AI disclosure, review). Legal and provenance rules are in [`PROVENANCE.md`](PROVENANCE.md).

The maintainer re-verifies every pull request against the retail DOL and merges accepted ones. Your file then becomes
public in this repository under the MIT licence and is credited to you on the progress map.

## Credits

**Credit:** all matches so far by **alydarus** (AI-assisted); see `data/credits.csv`.

The headers under `include/refs/` come from the Pikmin 2 and Twilight Princess decompilations (both CC0 1.0).

## Legal

This project is not affiliated with or endorsed by the game's developer or publisher. It contains only original
reconstructed source code and is meant for study, preservation and modding. You need your own copy of the game.
