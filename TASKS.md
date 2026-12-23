# Tasks - the polish phase

Matching is done: all 9,879 functions in `main.dol` are byte-exact, 9,874 of them clean, and the full check
(`tools/verify_all.py`) passes from a clean checkout. The work now is **polish**: make the source readable and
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

About **7,080** functions still have placeholder names (`fn_8001abcd`, one-letter classes) - census flag `unnamed`.
About **1,200** read memory by pointer + offset arithmetic (`*(int *)(p + 0x10)`) - census flag `raw_fields`.
About **2,900** use struct fields that only have a position as their name (`->x1c`) - census flag `neutral_fields`.

- Give a real name only with evidence: a string or assert text in the DOL, an existing header (including the notes
  from the Xbox build), what the callers and callees do, `include/include/game_enums.h`. Cite it in the header comment or
  the pull request.
- No evidence: use a neutral offset name such as `x3c` in a proper struct, instead of pointer + offset arithmetic.
  That alone clears `raw_fields`; the function moves to `neutral_fields` until the fields get real names, which counts as progress.
- A shared struct changes many functions at once. Run the full `verify_all.py` after a header change.

## 2. The 26 functions that are not clean

`data/census.csv` lists them with `cls` = `hacked`; the `why` column says what is wrong.

| address | problem |
|---|---|
| 8014d7ec, 801e2fa8, 80226d60, 8028d224 | an `s32` type with no evidence outside the match; the best plain `int` forms are 5-6 words off |
| 802bc280 | uses an optimisation `#pragma` (scheduling off) |
| 80013ea8 80016808 80016b14 800171c4 80019ed0 8001a320 8001a79c 8001aba4 800a5694 800b3c8c 800b4990 80152a0c 801542ac 801cdfd0 80259c7c 80284038 | the Activity constructor reaches inline asm (`afs`) through `include/match/FP/bitf1t/act1a.h` (`ACT_ASM`) |
| 8002985c 800b5460 801c5050 801c719c | inline asm helper `act2_afs` from `include/match/FP/fam11/act1f.h` |
| 801eca54 | inline asm helpers `ri11`-`ri13` from `include/match/FP/this1t/act1h.h` |

For the 21 asm ones: plain C bit-fields get the order right but MWCC 2.7 always turns single-bit bit-field stores into byte
loads and stores (lbz/stb) instead of the game's halfword ones (lhz/sth). The `__rlwimi` form keeps the halfword accesses, but the
compiler folds the constants 0 and 1 into it after the `lhz`, while the game loads them first (`li` before `lhz`), which shifts register
choice (best tries 7-54 words off; ask in an issue for the per-function notes). 80151398 matched with the plain `__rlwimi` head and is clean. A natural C form that materialises the 0/1 constants before the load would likely fix all of them.

A clean rewrite, or real evidence for the `s32` (a caller, a sibling, the Xbox build), moves a function to clean.

## 3. Stored values that cannot be decided (66 functions)

`python tools/verify_all.py --notes` lists them. Most are local class tables whose class has a placeholder name, so
the tool cannot tell whether the table is the right one. Find the real class (or show that the table is the one the
DOL uses) and declare it so the note goes away. Data you do not know stays `extern`.

## 4. Hard-to-read functions

Functions still flagged `pseudo_c` (register-style locals like `r3`, `goto` labels from the lifter), for example
the 2,343-word script parser 8010c1ec, and 80240688, 8025accc, 80293720. Rewrite them as ordinary C/C++ with loops and
named locals. They are large: claim one, and send the rewrite in parts if that helps review.

## 5. Link correctness

`verify.py` masks the addresses the linker fills in, so a call or data reference can point at the wrong symbol and
still "match". Look for calls whose target name does not fit the callee's address in `data/functions.csv`, and for
globals declared at the wrong address. A checker, `tools/linkcheck.py`, is coming; until then report what you find in
an issue or fix it with the address as evidence.

## 6. PC port

Planning only. A master plan will be posted, and a collaborator will open-source his port. Until the plan is posted,
please do not send port code here. Ideas are welcome: open a "Port idea" issue.
