# AGENTS.md - rules for every contributor, human or AI

This file is the single source of truth for how matching work is done here. `START_HERE.md` gets you set up,
`CONTRIBUTING.md` covers claims, pull requests and credit. If anything elsewhere disagrees with this file, this file wins.

**AI agents: re-read this file before you start each function.** Rules drift out of a long context; the cost of
re-reading is small, the cost of a tricked or invented match is a rejected pull request.

## What a contribution is

One function, or a small group of related functions (same class, same source file, twins), rewritten as ordinary
C/C++ that compiles to the same bytes as the function in the retail `main.dol`. One file per game function:
`src/game/<address range>/<addr>_<name>.c` (or `.cpp`), first line a header comment:

```c
/* <name> @ <addr>  EXACT GC/<compiler version> <options that differ from the usual game set> - <your handle> (<how made>) */
```

Compiler and options for each function come from `data/functions.csv` (most game code: GC 2.7,
`-O4,s -str pool`, four-byte enums, no exceptions or type information, see `GAME_FLAGS` in `tools/verify.py`). Do not pick other options to make a function fit.

Improving an existing match also counts: replacing a "uses tricks" match with a clean one (see `data/census.csv`),
or giving a clean match real names backed by evidence (see "Names" below).

## The per-function loop

1. **Pick** a function: unmatched (`status` = `nonexact` in `data/functions.csv`) or tricked (`cls` = `hacked` in
   `data/census.csv`). Prefer functions that look like ones already matched (same class, same call pattern). Read its
   context pack `context/<addr>.md` first (callers, callees, nearby types and helpers, best clean draft, what failed). Claim it (`CONTRIBUTING.md`).
2. **Compile and diff.** Write a first version, compile with `tools/verify.py --src`, and add `--diff` to see your
   version and the DOL side by side, each differing line marked OP or REG (objdiff also works). Classify what is left:
   - **OP** - at least one instruction differs. This is structural: wrong type, construct, callee, constant or control flow.
   - **REG** - same instructions, only register numbers differ.
   - **PERM** - same instructions in a different order.
   Only a function with zero OP differences is a register / scheduling problem.
3. **Fix structure first.** Work on the first OP difference before any register lever. Many "register walls" are
   really structural misses. Check semantics: real callee prototypes (argument types and count), sibling and twin
   functions, dropped arguments, wrong constants, signed vs unsigned, struct vs pointer arithmetic.
4. **Clean levers** for REG / PERM, from the list below, one at a time.
5. **Verify** (see "What counts as a match").
6. **Census clean:** `python tools/scan_pr.py <your files>` must print `PASS` (it runs the same detectors as
   `tools/census.py`). It cannot see every banned trick (dummy locals, permuter output), so the list below still applies.
7. **Pull request** from the template, one claim's worth of functions.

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

Existing matches that use tricks stay in the maintainer's repository as behaviour references and are counted separately
("concessions"). Replacing them with clean versions is welcome; adding new ones is not.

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

Never edit anything in `tools/`, `data/`, `config/` or `.github/` to get a function through. If a tool is wrong,
open a "tooling" issue.

## Give-up budget

About **15 compiles** for a small function, **25** for a large one. Stop earlier after two attempts in a row with no
progress. Then write down what you tried and what the remaining difference is (OP/REG/PERM, which instructions) in
the claim issue, release the claim and move on. Notes of failed shapes save the next person the same compiles.

## Clean register and scheduling techniques

More detailed notes from the matching work so far are in `docs/notes/`: `REGISTERS.md` (how the
compiler picks registers, read it when only register numbers differ), `TECHNIQUES.md` (levers that produced
matches on this game), `RESEARCH.md`, `COMPILER_ID.md`, `TYPES.md` and `ENUMS_FROM_DOL.md`. `data/census.csv`
has a short note per function in its `why` column.

These are legitimate source changes - things an original programmer could plausibly have written. Several were
learned on other compilers (MIPS / ARM CodeWarrior and GCC projects): **probe each on mwcceppc first** with a small
test before relying on it.

- **Declaration order of locals.** The allocator numbers parameters, then locals in the order they are declared,
  then compiler temporaries, and hands out saved registers by that numbering. Calibrate the direction once with a
  two-local test function, then declare locals in the order the target's registers imply.
- **One input at a time per local:** integer width and signedness (`u8`/`s8`/`u16`/`s16`/`s32`/`u32`), block depth
  of the declaration, declare-then-assign vs initialise at declaration, which name holds which value.
- **Statement order.** The first statement that needs a temporary decides its colour; reorder independent statements.
- **Common subexpressions.** The same expression text in both tests of an `if / else if` chain becomes one value;
  a plain field read vs a compound `op=` changes the numbering. `x op= y` and `x = x op y` narrow in different places.
- **Natural spellings.** `% 256` vs `& 0xFF`, unsigned vs signed types, can move a register. Only use spellings with
  a real meaning - no no-op masks.
- **Cursors and counters.** Reusing one dead pointer of the same type for a later phase vs a second pointer; a fresh
  loop counter per loop (a reused counter keeps its first loop's register); indexing vs a walking pointer;
  counting down vs up.
- **Static callees before callers** in the same file: the compiler may then know what they clobber and skip a reload.
- **Switch shape:** case label order, and listing empty cases so the jump table covers them.
- **Float literals:** a difference between `lbl_` and `@N` constants is the unit's `.sdata2` layout, not registers.
- **Hidden inline helpers:** where statements drop below the abstraction level of neighbouring code (another class's
  internals, repeated expressions, casts at call sites) the original probably called an inline helper. Recover it only
  with evidence (repetition across functions, an existing helper, the retail code shape). A helper that does real work
  is fine; an identity helper is a banned steering trick.
- **Ablation in a scratch copy:** delete one block at a time to see which values decide a register. Never commit ablations.
- **Bounded ordering search by hand or script:** try all single declaration moves, then pairwise swaps, with a fixed cap,
  scored by whether the target registers appear - not random shuffles, not permuter output.
- **Check the build first:** compile with the function's recorded compiler version and options; a wrong version
  looks like a permanent wall.

Order to try things in: source / SDK evidence -> types and structs -> inline / helper boundaries -> local lifetimes ->
statement shape -> guards and early exits -> loops -> allocation (the list above). Do not invent locals for a pure
colour difference.

## Names

Function, struct, field and global names need evidence from the binary: strings, assert messages, debug text, the
behaviour of the code, or a matching symbol in an SDK. Without evidence, keep the address name (`fn_8001abcd`,
`x1c`). AI tools in particular must not invent descriptive names - a wrong name is worse than an address.
Say where the evidence is in the header comment or the pull request.

## Working setup for agents

- One clone or `git worktree` per agent. Never two agents in one checkout.
- Temporary files go under `work/` (ignored by git). Never commit scratch files, logs, objects or diffs.
- Keep sessions short: one claim, then a fresh session. Long contexts degrade.
- No game data, compiler files or absolute local paths in anything you commit (`tools/scan_pr.py` checks this).
- State in the pull request and in the commit trailer how the code was made (`CONTRIBUTING.md`).
