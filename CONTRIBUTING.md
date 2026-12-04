# Contributing

Read [`START_HERE.md`](START_HERE.md) to get set up and [`AGENTS.md`](AGENTS.md) for how matching work is done.
This file covers claims, pull requests, what counts, names, AI disclosure and review.

This project is AI-assisted. The maintainer's matched sources are kept privately and are not published in this
repository; the progress map, function list, census and credits are. Contributions that are merged are published here.

## Claims

So two people (or agents) do not spend compiles on the same function:

- Claims live in the pinned issue **Active claims**. Comment `/claim 0xADDR` (several addresses in one comment are fine).
  A bot answers within a minute or two: it confirms the claim, links the function on the map, lists its neighbours and
  quotes what has already been tried on it (`data/tried.csv`), and keeps the claims table in the issue text current.
  To give one back, comment `/release 0xADDR` - with a short note of what you tried if you did not finish.
- At most **3 open claims** per person or agent at a time.
- A claim is a **7-day lease**. After 5 days without a pull request or an update comment you get a reminder;
  after 7 days the function is free again. Comment on the claim to renew it if you are still working.
- A group of related functions (same class, twins, one source file) can be one claim; list every address.
- Unclaimed work is fine to try, but a claimed function goes to the claimer first.
- Every unmatched function has a **context pack**, `context/<addr>.md`: its callers and their call lines, its callees
  with prototypes, the types / externs / inline helpers declared by nearby clean matches, and the best clean draft so
  far. Shared headers are in `include/match/`. Need more (a whole matched neighbour)? Ask in your claim.

## Pull requests

- Up to about **20 functions per pull request**; one claim's worth is ideal.
- Fill in the pull request template; every checklist line must be answered.
- Touch only:
  - `src/game/` - your function files, one per game function, `src/game/<address range>/<addr>_<name>.c` / `.cpp`;
  - game headers under `include/include/`, when the function needs a shared type or declaration. A header change can
    break other matches; the maintainer checks that against all matches before merging, so say what you changed.
- Protected, maintainer only: `tools/`, `data/` (all of it is generated or maintainer-recorded: `functions.csv`,
  `credits.csv`, `census.csv`), `config/`, `.github/`, `AGENTS.md`, `CONTRIBUTING.md`,
  and the third-party code under `include/refs/`, `include/sdk/`, `include/fdlibm/`. If one of these
  needs a change, open an issue. You do **not** edit `data/functions.csv` to record your match - put the address,
  compiler version and options in the pull request, and the maintainer records them on merge.
- CI (`tools/scan_pr.py`, no disc and no compiler) must pass: no banned constructs, no binary or large files,
  no absolute local paths.

## What counts

| tier | meaning | counted as |
|---|---|---|
| **exact, clean** | byte-identical and no banned trick (`AGENTS.md`) | a match - the headline number |
| **exact, with tricks** | byte-identical but uses a banned trick | a *concession*, listed separately; existing ones are kept privately as references, new ones are not accepted |
| **non-matching equivalent** | same behaviour, different bytes | not yet - there is no folder for these yet; please do not submit them for now |

Rewriting a concession into a clean match moves it into the headline number and is credited like a new match.

## Names

Names for functions, classes, struct fields and globals need evidence from the binary: a string, an assert or debug
message, a symbol from an SDK, or behaviour that leaves no doubt. State the evidence in the header comment or the
pull request. Without evidence keep the address name (`fn_8001abcd`, `x1c`).
AI tools must not invent struct field or global names; a reviewer will ask for the evidence.

## How the code was made (disclosure)

AI help is welcome; hiding it is not. In the pull request template, say whether the code is human-written,
AI-assisted, or AI-generated and which model or tool was used. Add a trailer to each commit, for example:

```
Made-with: human
Made-with: AI-assisted (<model name>)
```

Matches are credited per function in `data/credits.csv` with your handle and that tag. Existing matches are credited
to alydarus (AI-assisted).

## Review

1. CI runs the disc-free scan.
2. The maintainer reads the code: clean, plausible as original source, names backed by evidence.
3. The maintainer re-verifies every function against the retail DOL with the private tree's tools (your functions,
   plus a regression check of all existing matches) before merging. A pull request is only merged after that check
   passes on the maintainer's machine.
4. On merge your file becomes public in this repository under the MIT licence; the maintainer records the functions
   in `data/`, credits them to you and updates the progress map.
