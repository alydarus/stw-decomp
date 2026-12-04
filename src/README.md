# src/

Matched sources are kept privately by the maintainer and are not published in this repository.

New contributions go here, one file per game function, exactly as `AGENTS.md` describes:

```
src/game/<address range>/<addr>_<name>.c      (or .cpp)
```

for example `src/game/80000000-800fffff/8001abcd_fn_8001abcd.c` (the range is the function's address rounded to
0x100000: `80000000-800fffff`, `80100000-801fffff`, ...). The first line is the header comment from `AGENTS.md`.

Working examples of matched neighbours (same class, twins, callers) can be requested in your claim; the maintainer may
share relevant ones.

Once a pull request is verified and merged, its files stay here, public under the MIT licence and credited to you.
