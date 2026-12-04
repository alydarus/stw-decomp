# Research notes 2026-12-02: AI-assisted matching decomps (what other projects do)

Sources read (web): Chris Lewis N64 posts; momo5502 "500B tokens"; sm64ds-decomp (mwccarm notes, asm policy, merge);
albw-decomp-ai (AGENTS, LESSONS, sweep.py); mh2-decomp (PS2 CodeWarrior: mwcc-matching.md, hard-match notes, tools);
DecompPipeline (gamecube_ppc target); redivivus; reagent; thug-decomp (START_HERE/AGENTS/RULES/PROVENANCE/POSTMORTEM);
gagarin (AGENTS/LEGAL); dtk-template docs; melee + ogws contributing; lemiur Game-Decompilation-Skill (rules, levers,
helper-recovery); reversedwithai.com guides; decbench; decomp.wtf. Not readable: Reddit threads (tool-blocked), X posts
(login). way-of-the-samurai-decomp is 404. No other Spartan: Total Warrior decomp found anywhere.
Numbers below from ARM/MIPS projects are NOT PowerPC facts: probe on mwcceppc first.

## A. Register / scheduling walls - clean techniques (no tricks)
1. Classify each residual diff first: OP (an instruction differs -> structural, change the construct), REG (same
   instructions, only register names differ), PERM (same multiset, reordered). Only zero-OP functions are allocation walls.
   Build a small classifier (albw tools/sweep.py does this).
2. Fix the first structural divergence before any register lever. Many "register walls" are mislabelled structural misses.
3. Check semantics first: real callee prototypes (arg types/count), sibling/twin functions, dropped args, wrong constants.
4. Saved-register locals: allocator numbers params first, then locals in DECLARATION order, then compiler temps; colours
   in reverse number order (MIPS/ARM: last-declared gets the lowest saved reg). Calibrate direction on a 2-local PPC probe,
   then write declarations in the target register order.
5. Rank inputs for a local, tune one at a time: integer type (u8/s8/u16/s16/s32/u32), block depth (shallower = higher reg),
   uninitialised-declaration line vs first assignment, which name holds which value.
6. Order of the statement that first demands a temporary decides temp colouring - reorder independent statements.
7. Same expression text in both tests of an if/else-if chain -> one CSE; plain field read vs compound op= changes numbering.
8. Natural spellings of masks/modulo (`% 256` vs `& 0xFF`, unsigned types) can move a register. No no-op masks.
9. `x op= y` vs `x = x op y` place narrowing differently.
10. Reuse one dead cursor of the same type for a later phase instead of a second pointer (mh2 Mesh_BuildSkinned).
11. Fresh loop counter per loop; reused counter inherits its first loop's register.
12. Indexing vs strength-reduced walker; count-down vs count-up loops.
13. Same-file static callees defined BEFORE callers: compiler knows what they clobber, avoids reload (verify on PPC).
14. Ablate in scratch copies (delete a block at a time) to find which values decide a register; never commit ablations.
15. Bounded ordering search: all single declaration moves, then pairwise transpositions, fixed cap; score by register
    identity, not divergence count. No random shuffles / permuter soup.
16. Compile the probe under every installed mwcceppc GC/<version> with the function's recorded flags; a build mismatch
    looks like a permanent wall.
17. objdiff lbl_ vs @N on float literals = the unit's .sdata2 range, not registers.
18. Switch shape: case label order and empty cases listed so the table covers them.
19. Keep a NEGATIVE-RECIPE ledger (shapes tried + result) checked before spending budget; stop after 2 attempts with no
    progress; give-up budget ~15 compiles small / ~25 large.
20. Pick next work by SIMILARITY to already-matched functions (coddog opcode distance; data/coddog exists) and give the
    helper those matched neighbours as references; difficulty ordering stalled one project at ~75%.
21. Lever order (lemiur levers.md): recover source/SDK evidence (dolsdk2004, dolcp-apr2001) -> types/aggregates ->
    inline/helper boundaries -> local lifetimes -> statement shape -> guards/exits -> loops -> allocation -> data relocs;
    compiler-state probes last. Do not invent locals for a pure colour diff.
22. Helper recovery: find hidden inline helpers where statements drop below neighbours' abstraction level (other class
    internals, repeated expressions, casts at call sites); needs evidence (repetition, existing helper, retail shape).

## B. Acceptance / anti-cheat (adopted or to adopt)
- Machine gate the agents cannot edit (done: FP/gate.py, hash-protected scripts). Claims of "matched" only from the
  tool's printed success line.
- RELOCATION-DESTINATION audit: albw removed 419 "matches" with the right bytes but wrong callee/global (masked checker);
  sm64ds labels it WRONG-DEST. Audit all records: every relocation's target symbol + addend must equal the DOL's.
- Calibrate the checker: planted wrong callee / near miss / same-size wrong function must be rejected.
- Two tiers: exact+clean = matched; exact with tricks = "concession"/MATCH-PENDING, never in the headline.
- Removing tricks one at a time and re-checking turned ~76 albw hack matches honest; CLEAN3 saw the same here.
- Regression check: re-verify every recorded match on each change (our repo: 66 SDK functions fail from a clean checkout).

## C. Agent operation
- Short lists, fresh agents; agents past ~350k context degrade (thug postmortem; momo compacted at 42%).
- Re-read the rules each function / periodically. One clone/worktree per agent, temp files in ignored work/.
- Cheap models become viable under a strict gate (momo: 14 cheap + 2 Opus); strongest model for the hard tail.

## D. Repo / contributors (see also thug-decomp, gagarin)
Minimum: AGENTS.md + START_HERE; provenance/legal doc + PR checklist; claims (pinned issue, /claim ADDR, 7-day lease);
tiers (exact / concession / nonmatching); disc-free scan CI + compile-only CI; byte judge on the maintainer's machine;
protected paths (tools/, config/, .github/); setup script that verifies the user's disc by hash; naming needs binary
evidence; AI rules (melee: AI may match code but not name struct fields/globals; ogws: no LLM work on SDK code).
Whole-game build: dtk-template (config.yml with mw_comment_version, symbols.txt, splits.txt, build.sha1, configure.py+ninja).
