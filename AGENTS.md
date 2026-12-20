# AGENTS.md - rules for every contributor, human or AI

This file is the single source of truth for how work is done here. `START_HERE.md` gets you set up,
`CONTRIBUTING.md` covers claims, pull requests and credit. If anything elsewhere disagrees with this file, this file wins.

**AI agents: re-read this file before you start each claim.** Rules drift out of a long context; the cost of
re-reading is small, the cost of a tricked or invented match is a rejected pull request.

## What a contribution is

Matching is complete: every function in `main.dol` has a byte-exact source in `src/`. A contribution now is
**polish** - a change to existing sources that keeps every byte the same and makes the code better:

- real names for functions, classes, fields and globals, backed by evidence (see "Names");
- structs with neutral offset names (`x3c`) instead of pointer + offset arithmetic;
- readable rewrites of lifter-style code (`pseudo_c`: register-style locals, `goto` labels);
- clean rewrites of the last functions that use tricks;
- fixes to stored values or link targets that point at the wrong thing.

The task list, with how to find each kind of work, is [`TASKS.md`](TASKS.md). One file per game function stays the
rule: `src/game/<address range>/<addr>_<name>.c` (or `.cpp`), first line a header comment:

```c
/* <name> @ <addr>  EXACT GC/<compiler version> <options that differ from the usual game set> - <matcher> (<how made>); polished by <your handle> (<how made>) */
```

Keep the original matcher in the header and add a `polished by` note. Compiler and options for each function come
from `data/functions.csv` (most game code: GC 2.7, `-O4,s -str pool`, four-byte enums, no exceptions or type
information, see `GAME_FLAGS` in `tools/verify.py`). Do not pick other options to make a function fit.

**Renaming a function:** rename its file to match, and in the same pull request update that function's `name`,
`symbol` and `source` in `data/functions.csv` - `verify.py` and `verify_all.py` find the function by those columns.
That is the only edit to `data/` a contributor makes.

## The polish loop

1. **Pick** work from [`TASKS.md`](TASKS.md): an address range in one task, or one class / source file. Flags per
   function are in `data/census.csv`.
2. **Claim** it (`CONTRIBUTING.md`): a range claim such as `/claim 80100000-8010ffff names`, or one issue per task.
3. **Edit.** Change names, types and structure; keep the behaviour and the bytes.
4. **Verify each function you touched:** `python tools/verify.py --src <file> <addr>` must print
   `1 checked: 1 match, 0 differ` (it also checks the stored values, see "What counts as a match").
5. **Census:** `python tools/census.py --show <addr>` must still say `cls=clean`, and the readability flags
   (`unnamed`, `raw_fields`, `pseudo_c`) should go down, never up. `python tools/scan_pr.py <your files>` must print `PASS`.
6. **Regression check:** `python tools/verify_all.py --sample 300` for every pull request. When you change a shared
   header, run the full `python tools/verify_all.py` - a header change can break functions you never opened.
   Only its final `PASS` line counts.
7. **Pull request** from the template: small, about 20-50 functions, one range or one class. Small pull requests are
   reviewed fast and do not collide with other people's work.

Several people and agents work in parallel. Stay inside your claim, pull often, and keep shared headers changes
small and separate from function edits where you can.

## Banned tricks

New matches must be clean. None of these, anywhere in game code (`src/game/`):

- assembly (`asm` functions or blocks) - only Nintendo SDK / runtime code under `src/lib/` may use asm, because the
  original libraries did;
- `#pragma` switches that change optimisation, scheduling, inlining, peephole, unrolling or register colouring;
- `volatile` on anything that is not a hardware register — except data genuinely written asynchronously by a
  callback, interrupt or another thread (e.g. a flag a DVD callback sets while the code waits for it). Mark that
  declaration on the same line with `// VOLATILE-OK: <why> 0xADDR` naming the writer; the census and the gate
  accept it only with that evidence. Using `volatile` just to force an extra load is still banned;
- do-nothing helpers whose only job is to steer the compiler (identity inlines, plain-cast inlines, the same inline
  copied under two names);
- compiler options for one function that differ from its neighbours (per-function flag outliers);
- output of permuters, mutators, annealers or any random/score-driven source search, even if cleaned up afterwards;
- dummy locals, empty blocks / empty statements, and no-op masks or casts added to move registers;
- reading uninitialised variables on purpose, unless the original provably did so (say so in the header).

The 5 existing matches that use tricks stay as behaviour references and are counted separately ("concessions"). Replacing
them with clean versions is welcome (`TASKS.md`, task 2); adding new ones is not. A polish edit must never turn a clean
function into a tricked one.

## What counts as a match

Only the verify tool's own printed success line counts:

```
python tools/verify.py --src src/game/<range>/<addr>_<name>.c <addr>
...
1 checked: 1 match, 0 differ
```

Not a diff viewer showing 100%, not "only registers differ", not a score, not your own script. If you report a match,
quote that line. Before merging, the maintainer re-runs the byte check against the retail DOL. Add
`--compiler` / `--flags` when the function's row in `data/functions.csv` names a different compiler or options.

For a pull request that touches more than single functions (a shared header, a struct, a rename used in many files),
the regression check must pass as well: `python tools/verify_all.py` ending in its `PASS` line (`--sample 300` is
enough for small edits that touch no header). `verify.py` and `verify_all.py` also compare the stored values a function
defines (texts, constants, class tables) with the DOL through `tools/constcheck.py`; a clear difference fails, and what
the tool cannot decide is printed as a note (`verify_all.py --notes`).

Never edit anything in `tools/`, `data/`, `config/` or `.github/` to get a function through. If a tool is wrong,
open a "tooling" issue.

## Matching guidance still applies to rewrites

A rewrite (a `pseudo_c` function, a tricked one, a large restructure) is matching work again: the result must
still pass `verify.py` and stay clean. The notes from the matching phase are in `docs/notes/`: `REGISTERS.md` (how the
compiler picks registers), `TECHNIQUES.md` (clean levers that worked on this game), `RESEARCH.md`, `COMPILER_ID.md`,
`TYPES.md` and `ENUMS_FROM_DOL.md`. In short:

- Compile with `--diff` and classify what is left: **OP** (an instruction differs - structural: type, construct,
  callee, constant, control flow), **REG** (only register numbers differ), **PERM** (same instructions, other order).
  Fix the first OP difference before any register lever.
- Clean levers for REG / PERM: declaration order of locals, integer width and signedness, statement order, common
  subexpressions, natural spellings (`% 256` vs `& 0xFF`), cursors and loop counters, static callees before callers,
  switch case order. Never no-op masks, dummy locals or identity helpers.
- Budget: about 15 compiles for a small function, 25 for a large one; stop after two attempts in a row with no
  progress, write down what you tried in the claim, and move on.

## Names

Function, struct, field and global names need evidence from the binary: strings, assert messages, debug text, the
behaviour of the code, or a matching symbol in an SDK. Without evidence, keep the address name (`fn_8001abcd`,
`x1c`); a struct with neutral offset names (`x1c`) is still better than pointer + offset arithmetic. AI tools in particular must not invent descriptive names - a wrong name is worse than an address.
Say where the evidence is in the header comment or the pull request.

## Working setup for agents

- One clone or `git worktree` per agent. Never two agents in one checkout.
- Temporary files go under `work/` (ignored by git). Never commit scratch files, logs, objects or diffs.
- Keep sessions short: one claim (or one batch of 20-50 functions), then a fresh session. Long contexts degrade.
- Pull before you start and before you open a pull request; other agents are editing nearby files.
- No game data, compiler files or absolute local paths in anything you commit (`tools/scan_pr.py` checks this).
- State in the pull request and in the commit trailer how the code was made (`CONTRIBUTING.md`).
