# Provenance and legal notes

## What must never be committed

- Any bytes from the game: `main.dol`, disc images (ISO, GCM, RVZ, ...), extracted files, assets, audio, video,
  or data tables copied out of the binary. Only the SHA-1 of the retail `main.dol` is recorded (`config/target.ini`).
- Any compiler or toolchain file: Metrowerks CodeWarrior executables, DLLs, licence files.
- Leaked, stolen or confidential source code or documents of any kind (the game's own source, SDK material that
  was never published, developer builds). Do not use them as a reference either.
- Disassembly dumps of the game as files. Short instruction excerpts in an issue to discuss a difference are fine.

`.gitignore` blocks the common file types and `tools/scan_pr.py` (run by CI) rejects binary and large files, but you
are responsible for what you commit.

## Contributors

- You must own a legally obtained copy of the game and dump `main.dol` yourself.
- Your contribution must be your own work (alone or with AI tools you are allowed to use) and you must have the right
  to submit it. Say how it was made (see `CONTRIBUTING.md`).
- Code is reconstructed by reading the compiled program and writing new C/C++ that compiles to the same machine code.

## Third-party code

Third-party files keep their own licences and credits:

- `include/refs/pikmin2/` and `include/refs/tp/` - from the Pikmin 2 and Twilight Princess decompilations,
  each with its `LICENSE.md` (CC0 1.0).
- In the maintainer's private source tree (not published here), the Dolphin SDK, MSL and debugger stub sources are
  adapted from those projects or written for this project (MIT) from the game's machine code.

`include/refs/` now holds only those two CC0 sources (`pikmin2/`, `tp/`). The former `include/refs/dolsdk2001/`
headers (no licence) were removed; the few declarations that differ between SDK versions are covered by
project-owned headers written from scratch (`include/sdk/global.h`, `include/sdk/_stubs/math.h`, MIT) and by small
per-file declarations in the sources that need them.

## Licence

The project's own work is under the MIT licence (see `LICENSE`); contributions are accepted under the same terms.
Third-party files under `include/refs/` keep their CC0 1.0 dedication. No unlicensed third-party code remains.
