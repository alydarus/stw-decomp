# Tasks - the polish phase

Matching is done: all 11,052 functions in `main.dol` are byte-exact, 11,048 of them clean, and the full check
(`tools/verify_all.py`) passes. The work now is **polish**: make the source readable and
correct, without losing a single byte. A **PC port** is being planned; see task 6.

Every task below has the same checks. Rules for the work are in [`AGENTS.md`](AGENTS.md), claims and pull requests
in [`CONTRIBUTING.md`](CONTRIBUTING.md).

## How to check any polish change

```
python tools/verify.py --src src/game/<range>/<addr>_<name>.c <addr>    # must print: 1 checked: 1 match, 0 differ
python tools/census.py --show <addr>                                     # cls must stay clean; flags should go down
python tools/scan_pr.py <your files>                                     # must print PASS
python tools/verify_all.py --sample 300                                  # quick regression check
python tools/verify_all.py                                               # full check: run it when you change a header
```

`verify.py` and `verify_all.py` also compare the stored values a function defines (texts, constants, tables) with
the DOL, through `tools/constcheck.py`. A clear difference fails.

## How to find work

`data/census.csv` has one row per function. The columns `unnamed`, `raw_fields`, `neutral_fields`, `pseudo_c` and `unset_read` are 1
where that readability problem is still there; `cls` is `clean` or `hacked`. For example:

```
python -c "import csv; [print(r['addr'], r['words']) for r in csv.DictReader(open('data/census.csv')) if r['raw_fields']=='1' and r['addr'].startswith('801')]"
```

Work in one class or one source file at a time: names found for one function usually fix its neighbours too.
Claim a range or a task before you start (`CONTRIBUTING.md`).

## 1. Names

About **470** functions still have placeholder names (`fn_8001abcd`, one-letter classes) - census flag `unnamed`; 338 of them are static initialisers, which keep it.
About **50** read memory by pointer + offset arithmetic (`*(int *)(p + 0x10)`) - census flag `raw_fields`.
About **520** use struct fields that only have a position as their name (`->x1c`) - census flag `neutral_fields`.

- Give a real name only with evidence: a string or assert text in the DOL, an existing header (including the notes
  from the Xbox build), what the callers and callees do, `include/include/game_enums.h`. Cite it in the header comment or
  the pull request.
- No evidence: use a neutral offset name such as `x3c` in a proper struct, instead of pointer + offset arithmetic.
  That alone clears `raw_fields`; the function moves to `neutral_fields` until the fields get real names, which counts as progress.
- A shared struct changes many functions at once. Run the full `verify_all.py` after a header change.

## 2. The 4 functions that are not clean

`data/census.csv` lists them with `cls` = `hacked`; the `why` column says what is wrong.

| address | problem |
|---|---|
| 8014d7ec | an `s32` type with no evidence outside the match; the best plain `int` forms are 5-6 words off |
| 802bc280 | uses an optimisation `#pragma` (scheduling off) |
| 80003424, 80298a28 | compiler options differ from most neighbours; needs evidence in `data/flag_evidence.csv` or the right options |

A clean rewrite, or real evidence for the `s32` (a caller, a sibling, the Xbox build), moves a function to clean.
(The 21 Activity constructors that used inline asm are solved: ordinary bit-fields set in the constructor's initialiser list, see
`include/match/FP/bitf1t/act1a.h`.)

## 3. Stored values that cannot be decided (9 functions)

`python tools/verify_all.py --notes` lists them. Most are local class tables whose class has a placeholder name, so
the tool cannot tell whether the table is the right one. Find the real class (or show that the table is the one the
DOL uses) and declare it so the note goes away. Data you do not know stays `extern`.

## 4. Hard-to-read functions

No function is flagged `pseudo_c` (register-style locals, lifter `goto` labels) any more. Large functions can still be hard to
follow, for example the script parser 8010c1ec: named locals and small steps help. Claim one, and send the rewrite in parts if that helps review.

## 5. Link correctness

`verify.py` masks the addresses the linker fills in, so a call or data reference can point at the wrong symbol and
still "match". Look for calls whose target name does not fit the callee's address in `data/functions.csv`, and for
globals declared at the wrong address. `python tools/linkcheck.py ADDR...` checks this for
the functions you changed. After you rename a function, update every caller and run it with `--undef`: a caller that still
uses the old name passes `verify.py`, but a real link fails on it.
`--undef` also lists 9 names of game code that need an alias or nothing at all on PC, and static SDK functions; those are expected.

## 6. PC port

Planning only. A master plan will be posted, and a collaborator will open-source his port. Until the plan is posted,
please do not send port code here. Ideas are welcome: open a "Port idea" issue.
