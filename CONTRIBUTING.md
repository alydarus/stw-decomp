# Contributing

Read [`START_HERE.md`](START_HERE.md) to get set up, [`TASKS.md`](TASKS.md) for what to work on and
[`AGENTS.md`](AGENTS.md) for how the work is done. This file covers claims, pull requests, what counts, names, credit,
AI disclosure, rulings and review.

Matching is complete (11,052 of 11,052 functions byte-exact) and all matched sources are public in `src/`. The work now
is **polish**, done by several people and their AI agents at the same time. Claims keep them out of each other's way.

## Claims

Claims live in the pinned issue **Active claims**. A bot answers within a minute or two and keeps the claims table in
the issue text current.

- **Range claim** (the usual kind now): `/claim 80100000-8010ffff names` - an address range (at most 0x100000 long,
  one `src/game/` folder) and a task from `TASKS.md` (`names`, `clean`, `values`, `pseudo_c`, `links`). The bot refuses
  a range that overlaps another open claim for the same task, or a claim without a task, and names who holds it. Keep
  ranges small enough to finish in about a week: a class, a source file, or a few hundred functions. Give it back with
  `/release 80100000-8010ffff` (this also frees your claims inside that range).
- **Single functions:** `/claim 0xADDR` (several addresses in one comment are one claim, at most 10), for example one
  of the last non-clean functions or one large `pseudo_c` rewrite. Give it back with `/release 0xADDR`.
- **Task issue:** for a larger piece of work (a whole class hierarchy, a shared header) open an issue with the
  "Task claim" template instead, and link it from the claims issue.
- At most **3 open claims** per person or agent at a time.
- A claim is a **7-day lease**. After 5 days without a pull request or an update comment you get a reminder; after 7
  days it is free again. Comment on the claims issue to renew it.
- When you release, say in a sentence what you did and what is left.

How to avoid overlap:

- Claim before you start, and stay inside your range. A rename that reaches outside it (a shared struct, a callee
  used everywhere) goes in its own small pull request, announced in your claim.
- Pull often. Shared headers are where parallel work collides; change them in small, separate pull requests.
- Two different tasks on one range (say `names` and `links`) can be held by two people. Expect to rebase, and
  mention each other in your claims.

## Pull requests

- **Small: about 20-50 functions**, one range or one class. A header change goes in its own pull request where possible.
- Fill in the pull request template; every checklist line must be answered.
- Touch only:
  - `src/game/` and `src/lib/` - the function files you polished (renaming a file to a real function name is fine);
  - for a renamed function only: its `name`, `symbol` and `source` in `data/functions.csv`, so the tools find it;
  - game headers under `include/include/`. A header change can break other functions: run the full
    `tools/verify_all.py` and say what you changed.
- Protected, maintainer only: `tools/`, `data/` (all of it is generated or maintainer-recorded: `functions.csv`,
  `credits.csv`, `census.csv`), `config/`, `.github/`, `AGENTS.md`, `CONTRIBUTING.md`, `TASKS.md`,
  and the third-party code under `include/refs/`, `include/sdk/`, `include/fdlibm/`. If one of these
  needs a change, open an issue. Apart from the `name`, `symbol` and `source` of a renamed function, you do **not** edit `data/` -
  list your changes in the pull request and the maintainer records the rest on merge.
- CI (`tools/scan_pr.py`, no disc and no compiler) must pass: no banned constructs, no binary or large files,
  no absolute local paths.
- **No port code yet.** The PC port is being planned; until the plan is posted, port ideas go in a "Port idea" issue.

## What counts

| tier | meaning | counted as |
|---|---|---|
| **exact, clean** | byte-identical and no banned trick (`AGENTS.md`) | a match - the headline number |
| **exact, with tricks** | byte-identical but uses a banned trick | a *concession*, listed separately; the 5 left are kept as references, new ones are not accepted |
| **non-matching equivalent** | same behaviour, different bytes | not accepted |

Polish counts when every touched function still matches, still is clean, and at least one readability flag went down
or a real error (a wrong value, a wrong link) was fixed. Rewriting a concession into a clean match moves it into the
headline number.

## Names

Names for functions, classes, struct fields and globals need evidence from the binary: a string, an assert or debug
message, a symbol from an SDK, an existing header (including the notes from the Xbox build), what the callers and
callees do, or `include/include/game_enums.h`. State the evidence in the header comment or the pull request. Without
evidence keep the address name (`fn_8001abcd`, `x1c`); neutral offset names in a proper struct are welcome.
AI tools must not invent struct field or global names; a reviewer will ask for the evidence.

## Credit

- `data/credits.csv` keeps the **original matcher** of each function. Polish does not change it.
- Polish is credited in the pull request (it lists every function you changed) and in the file's header line, with a
  `polished by <handle> (<how made>)` note after the matcher (`AGENTS.md` shows the line).
- A clean rewrite of a concession, or a rewrite that replaces most of a function, is credited like a new match, by
  proportion of the work (see the ruling "Who is credited").

## How the code was made (disclosure)

AI help is welcome; hiding it is not. In the pull request template, say whether the code is human-written,
AI-assisted, or AI-generated and which model or tool was used. Add a trailer to each commit, for example:

```
Made-with: human
Made-with: AI-assisted (<model name>)
```

Existing matches are credited to alydarus (AI-generated) unless `data/credits.csv` says otherwise.

## Rulings

Decisions on grey areas, so you do not have to ask each time. New rulings are added here.

**Your judgement in grey areas.** These rules cannot foresee every case. Where a construct is not clearly banned
or clearly fine, use your judgement and decide yourself - you do not need to ask first - as long as you:

1. state the evidence in a one-line comment in the file header (an address in the GC DOL or the Xbox build, the
   call sites, a string, an SDK symbol), and
2. say in the pull request which grey-area calls you made, in a few words each.

The reviewer may still ask for a change, but a well-argued call in good faith will not be held against you.
Only the banned list in `AGENTS.md` (asm, optimisation pragmas, non-hardware `volatile`, steering-only helpers,
permuter output, undefined behaviour the original does not have) stays absolute.

**Constructs that look like steering.** A copy local, a cast, a type pun or an unread block is fine when the
original binary (GC or Xbox) shows it was really there - cite where. Without such evidence it counts as a trick.
(Issue #8: 800725d8 and 802096ac accepted, 801a5040 and 80071118 not.)

**Constants and tables.** Static initialisers that write constants (palettes, tables) and data the code really
uses are fine: they are facts of the binary, not copied assets. A string array is fine when the strings really
sit in that unit's data in the original, in that order; an array that exists only to shift string addresses is
banned padding. (Issue #6.)

**Prototypes of callees.** A caller may declare an `extern` the way the binary proves it (a `u8` return when every
call site tests only the low byte, an extra parameter that is really read), with a one-line comment citing the
evidence. The callee's own source does not have to be fixed first. Keep address or type names where the names
are only guesses. (Issue #14.)

**Signatures of matched functions.** `data/signatures_800.csv`, `_8008.csv`, `_801.csv`, `_8018.csv`, `_802.csv` and `_8028.csv` (named by the first address of their range) list the declaration line of every matched function
(no bodies). Type names in it are often local to that file (`O`, `Q`, `Tb`); what matters is the shape - pointer,
integer or float, `const`, number of parameters. If your call site proves a different shape, say so in the pull
request.

**Names of static initialisers.** Keep the catalogue's name (`fn_<addr>`, or an existing `__sinit_b_<addr>_cpp`).
The `__sinit_..._cpp` symbol the compiler emits is built from our file name, so it is not evidence of an
original name. (PR #16.)

**Unset reads.** Reading a value that is never set is allowed only where the original does it: mark it in the
file and list it in the pull request (the maintainer adds it to `data/unset_reads.tsv`).

**Undefined behaviour of the original.** A rewrite may keep something C++ leaves undefined (an index or shift that is
not range-checked, a store through a null pointer on an error path) when the binary itself does it. Cite the GC
address in the header (and Xbox, if it shows the same), list it in the pull request, and do not add a guard or mask
that is not in the DOL. Undefined behaviour that only serves to get a match stays banned. (Issue #1.)

**C++ exceptions.** The game was built with them off, and `-Cpp_exceptions off` is part of the usual game options: the
DOL's `extabindex` lists only MSL runtime functions. (Issue #1; found by gama20000.)

**SDK, MSL and debugger code.** Text shared with other public versions of the same library is fine where the binary
forces it; say so in the header. (Issue #8.)

**Compiler options.** An option that differs from the neighbours is accepted when the DOL itself proves it for that
function; the evidence is kept in the maintainer's `data/flag_evidence.csv`. Example: 8007c2a8 is a recursive `atoi`
expanded into itself, which needs `-inline auto`. SDK functions take the compiler and options of the library functions
around them. (PRs #123, #137, #139.)

**Rewrites of hacked functions.** A clean rewrite replaces the old file and is credited like a new match.

**Small accessors in the hull tests (2026-12-17).** A small function that only returns one element or field of an
array (for example `HullAt(i)` or `FirstPlane()`) is ordinary source, not steering, in the hull-test family: the
DOL reads the element again at each use, exactly as such an accessor naturally makes the compiler do. Covers
800b7aec 800b71c4 800b77f4 800b7dc8 800b74b4 800b80f4 800882b4 80087250 80085eb8 80088704 800876a8 80086d28 and
80085a68. It does not decide "Lerp returning double" (8007b3ec 8027674c) or "single-use getters forcing a reload"
(800238e8 801d72d0 80046b34 80023444 801a7714 80212b28 80262ea0); those stay open.

**Build options of the TRK debugging library (2026-12-17).** The MetroTRK library (`TRK_MINNOW_DOLPHIN`) may be built
with `-sdata 0 -sdata2 0` although the code around it uses the defaults: the original evidently built that library
separately. Evidence: the DOL reaches TRK's small globals absolutely (for example 802bc818 `lis r3,0x8048` /
802bc81c `addi` for `gTRKInputPendingPtr` at 0x8047a140, where the default options would use r13), and the Twilight
Princess decomp's `configure.py` (line 346, `cflags_trk`) builds the whole TRK library with these options. Each
function still lists its proof in `data/flag_evidence.csv`.

**Helpers used once (2026-12-19).** A small helper used only once is fine when a related, already matched function uses
the same kind of helper, or the GC or Xbox build shows it; cite that address. A byte-identical copy of the same function
is not evidence, and neither is "it only matches this way".

**Plain getters in the AI / message family (2026-12-19).** A small `const` member that only returns one field, such as
`FarthestAttacker()` (then called `Rival()`) or `Mode()`, is accepted in this family (80126404 8012af04 801265e4 801271a0 80128000 80140e48 8013f270).
Evidence: in 8013f270 the getter `Mode()` changes the instruction count (456 as in the DOL, 453 with the field read
directly), so this code does use such getters. This replaces the stricter reading given earlier the same day in PR #144.

**Search counter set before the flags (2026-12-19).** In the same family the counter of the message search may be set to 0
before the order flags are cleared, with the loop and the post written out after it (80125638 801257d0 8012a358 801271a0
801265e4).

**Loop over a one-entry table (2026-12-19).** A loop that runs once is accepted when the data shows a table it walks.
8028f9c8 and 80291cd4 have one count (5) followed by one radius (4.0) that is never read, the layout of the five-ring
tables of 802474bc. A one-trip loop without such data is still a trick.

**Size of enums and type information (2026-12-19).** The usual game options now include `-enum int` (an enum is always
four bytes, as in the SDK code) and `-RTTI off` (no C++ type information). Every exact function was recompiled with
both: none was lost, and 34 sources no longer need a made-up value such as `X_FORCE = 0x7fffffff` to widen an enum. Do
not add such values any more. For a field the DOL reads as one or two bytes use `u8` / `s16` and the like, not an enum.
Evidence for `-RTTI off`: the two words in front of the functions of every class table that was checked are zero in the DOL.

**Stored values count (2026-12-19).** An exact function must also get its data right: the texts, constants, starting
values and tables its source defines are compared with the DOL by `tools/verify.py` (see `tools/constcheck.py`). A clear
difference is a failure. What the tool cannot decide, such as a class table slot known only by a guessed name, is
printed as a note and does not fail. Declare data you do not know as `extern` instead of inventing its contents.

**Building an object over an existing local (2026-12-19).** Standard placement `new` on a local variable is ordinary
C++ and allowed, in the family 80197674 80197884 80197d44.

**Parameter and counter types (2026-12-19).** A `double` parameter or return value, or a `long` loop counter, needs
evidence outside the match itself (a caller, the Xbox build, a sibling). Without it the function counts as a trick:
8021a404, 8007b3ec, 8027674c and 80212bbc for now.

**Dropping `const` (2026-12-19).** Allowed only where the DOL itself shows its effect, such as the same text byte loaded
twice; cite the two loads. Otherwise it counts as a trick (8023fa7c).

**Constants by storage name (2026-12-19).** New work writes the number (`0.5f`), not a name for the place it is stored.
The older files that read constants by name stay counted and are fixed gradually.

**Converter-written files (2026-12-19).** Matches produced by a converter stay counted as exact while they are being
rewritten as readable source.

**Shared classes (2026-12-23).** `include/include/shared/` holds the layout of Character, Activity, Health, CombatManager,
AnimPlayer, PathBody, Entity and BattleStats. A source uses these headers (`#include "include/shared/character.h"`) and does not
describe the class again. Where a struct of its own has to stay (a constructor of the class, code that matches only that way),
it ends with `#include "include/shared/as_shared.h"` and a `SAME_LAYOUT(...)` line that compares every member with the shared
class. `python tools/layoutcheck.py` fails for a new private copy; `data/layout_copies.csv` lists the old ones, which are being
replaced. Flag bytes are declared as bits with `b0` = 0x80; `WHOLE_BYTE(x)` reads one as a whole. A cast at the place of use
is fine where the DOL shows another sign or type than the shared member.

**Who is credited (2026-12-19).** By proportion of the work on the function. When it is about even between a contributor
and the maintainer, the contributor gets the credit.

## Review

1. CI runs the disc-free scan.
2. The maintainer reads the code: clean, plausible as original source, names backed by evidence.
3. The maintainer re-verifies every touched function against the retail DOL, plus a regression check of all
   functions (`tools/verify_all.py`), before merging. A pull request is only merged after that check passes on the
   maintainer's machine.
4. On merge the change is public here under the MIT licence; the maintainer updates `data/` (census, names) and the
   progress map.
