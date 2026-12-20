# src/

All matched sources are public here: one file per function in `main.dol`, each byte-exact against the retail game.
They are under the MIT licence (see `LICENSE`) and credited per function in `data/credits.csv`.

The layout is unchanged:

```
src/game/<address range>/<addr>_<name>.c      (or .cpp)   game code
src/lib/...                                               Nintendo SDK / runtime / MSL / debugger code
```

for example `src/game/80000000-800fffff/8001abcd_fn_8001abcd.c` (the range is the function's address rounded to
0x100000: `80000000-800fffff`, `80100000-801fffff`, ...). The first line of each file is the header comment from
`AGENTS.md`: name, address, compiler, matcher, and a `polished by` note once someone has polished it.

To change a file, follow the polish loop in `AGENTS.md` and claim the range first (`CONTRIBUTING.md`). When you give a
function a real name, rename its file to match and update its `name`, `symbol` and `source` in
`data/functions.csv`. Every change must still pass `tools/verify.py`.
