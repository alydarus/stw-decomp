# Compiler / SDK fingerprint of main.dol (worker 6)

Goal: collect byte-level evidence that narrows down the Metrowerks CodeWarrior version and options used for *Spartan: Total Warrior* (GameCube NTSC-U),
so that a later effort (with a compiler, if the user approves the download requests in `rebuild/DOWNLOAD_REQUESTS.md`) can start from a short list of candidates.
Everything below was measured on `main.dol` by script (counts over the two code sections, 748,368 instruction words); statements that rely on my memory of
CodeWarrior behaviour are marked **[mem]** and are UNCERTAIN.

## 1. SDK build strings (D, read from the DOL data)
The Dolphin SDK libraries embed `<< Dolphin SDK - <LIB> release build: <date> <time> (0x2301) >>`:

| lib | build date | file offset |
|---|---|---|
| OS | **Nov 10 2004** 06:26:41 | 0x33f5e8 |
| GX | **Nov 10 2004** 06:27:12 | 0x3479e0 |
| DVD | Apr 5 2004 04:14:51 | 0x342898 |
| VI | Apr 7 2004 04:13:59 | 0x342ad8 |
| PAD | Apr 5 2004 04:14:49 | 0x342ec0 |
| AI / AR / ARQ / AX | Apr 5 2004 04:15:02 / 03 / 04 / 05 | 0x342f18 / f60 / fa8 / ff0 |
| DSP | Apr 5 2004 04:15:32 | 0x347620 |
| CARD | Apr 5 2004 04:15:35 | 0x3477e0 |
| EXI / SI | Apr 5 2004 04:14:14 / 04:14:16 | 0x348d28 / 0x348e38 |
| THP | **Sep 27 2003** 03:46:20 | 0x348fe8 |

`0x2301` is the same on all libraries (SDK revision/patch tag **[mem]**: it corresponds to a 2004 Dolphin SDK "patch" release - exact SDK name not known to me).
The mix (OS and GX rebuilt in November 2004 over an April 2004 base, THP from 2003) means the game was linked late 2004 against a patched SDK; the build date of the SDK libraries says
nothing about the CodeWarrior version that compiled the *game* code (the libraries are pre-built by Nintendo). Other strings: `Metrowerks Target Resident Kernel for PowerPC` (0x4ac, TRK debugger stub linked from the SDK), `Metrowerks CW runtime library initializing default heap` (0x30deb0, MSL `__sys_alloc` / heap initialisation message **[mem]**: MSL C library).
No `Metrowerks`/`CodeWarrior` compiler version string is present in the executable.

## 2. Runtime-library / MSL functions identified (D from the decompile; names are ours)
| function (address) | evidence | what it tells |
|---|---|---|
| `__construct_new_array` 802c3214, `__construct_array` 802c3060, `__destroy_arr` 802c2f6c | 16-byte array header {elemSize, count, 8 pad} before the elements, ctor/dtor function pointers, destruction in reverse order with flag -1 | **Metrowerks C++ runtime** (this exact header layout is MW-specific) |
| `register_static_dtor` 802c2f24 (`__register_global_object`) | pushes {next, dtor, object} onto a list at r13-0x5b28 | MW static-destruction chain (`__global_destructor_chain`) |
| `sprintf`-like 802c9f14, `snprintf_like` 802cc014 | variadic prologue saves f1-f8 only `if (cr1.eq)`; va_list = {gpr/fpr counters word 0x02000000, overflow-area ptr, register-save-area ptr} | PPC EABI va_list as emitted by MWCC (GCC tests `cr1` with `bne` too, but the 12-byte `__va_list_tag` layout with packed counters matches MSL's `va_list`) |
| `strcat`, `strcpy`, `strlen`, `strstr`, `memcpy` (8007c25c byte loop), `sin/cos` (fdlibm) | plain byte loops, `strstr` returns arg when needle empty or NULL | MSL C library (the `memcpy` is a byte loop: a size-optimised/`-O` MSL build, **not** the hand-written asm memcpy of the SDK) |
| fdlibm kernels `__kernel_sin` 802d12b4, `__kernel_cos` 802d036c, `__ieee754_rem_pio2` 802cffcc, `__kernel_rem_pio2` 802d0460, `__ieee754_atan2` 802cf290 | classic fdlibm structure (high-word compares with 0x3fe921fb / 0x7ff00000 as seen in `sin`/`cos`) | MSL's math library is derived from fdlibm; these bytes are the best available *compiler reference* (section 5) |
| sqrt as `frsqrte` + 2-3 Newton steps with constants 0.5 / 3.0 (inlined in ~358 places) | `1/sqrt` seed + `x = 0.5*x*(3 - d*x*x)` repeated | MSL `sqrtf`/`sqrt` inline for Gekko (`__frsqrte` based) **[mem]**: appears in Dolphin-era MSL headers |
| `ldexpf`-style GQR scale/quantise sequences around `psq_l/psq_st` (`unaff_GQR0` tests in the decompile) | compiler/library generated code for paired-single loads with run-time GQR scale | Gekko paired-single support enabled in the code generator |

Not found as separate functions: `_savegpr_N` / `_restgpr_N` (see section 3: the compiler uses `stmw/lmw`), `__va_arg` (varargs are consumed with inline code), `__init_cpp_exceptions`
(no exception tables: the game does not use C++ exceptions; the `.ctors` / `.dtors` sections (0x80005600 / 0x80005660, 0x60 bytes each) hold static initialiser lists, i.e. `__sinit`-style per-file initialisers such as `FUN_8024dd64`, `FUN_80198d0c`).

## 3. Instruction-level idioms (counts over the code sections)
| idiom | count | note |
|---|---|---|
| `stwu r1,-N(r1); mflr r0; stw r0,N+4(r1)` prologue order | 5,153 (7,097 `mflr` directly after `stwu`) | **Metrowerks order**. GCC emits `mflr r0` *before* `stwu`: measured 0 occurrences. |
| frame sizes mod 16 | 7,698 are 16-byte aligned, 313 are 8 mod 16 | most frames 16-byte aligned (EABI); the 313 odd ones are mostly SDK/asm helpers [uncertain] |
| `stmw rN,..` / `lmw rN,..` | 3,888 / 3,891 | callee-saved GPRs are saved with **stmw/lmw**; no `_savegpr_xx/_restgpr_xx` stub calls (0 hits for `stw r14,-0x48(r11)`). First saved register histogram: r30 1,497; r29 699; r27 508; r28 479; r26 191. **[mem]** `stmw/lmw` prologues are what MWCC for GameCube versions up to 2.x emit; the out-of-line `_savegpr` helpers I associate with later (Wii-era 4.x) compilers - not verified. |
| `rlwimi` | 11,106 (6,574 single-bit field inserts, mb == me) | bit-field members are updated with read-modify-write `rlwimi`/`rlwinm` pairs (`& 0xbf | 0x40` style in the decompile) |
| `cntlzw` | 417, of which 279 are followed (within 1 instruction) by `srwi rD,rA,5` | the MW boolean idiom `(x == 0)` -> `cntlzw; srwi 5`; also `addic`/`subfe` (358 / 536) for `!= 0` |
| `or rA,rS,rS` (`mr`) | 30,234 (vs 642 `ori`, 69 canonical `ori 0,0,0` nops) | register moves are `mr`; nops appear for alignment |
| `lis r,0x4330 ; xoris ; stw ; lfd ; fsub` int->float | 1,605 `lis 0x4330` / 1,568 `xoris 0x8000` | the standard MW (and GCC-PPC) magic-double conversion; constant 4503601774854144.0 in `.sdata2` |
| `fctiwz ; stfd ; lwz` float->int | 1,656 sequences (of 1,918 `fctiwz`) | no `fsel`, no `fnabs`; `fabs` instruction only 35 times (most `fabs` are out-of-line helpers such as 80012ad0 `fabsf_ptr`) |
| `lfs/lfd` via `r2` (SDA2 pool) / via `r13` | 17,939 / 589 | float/double literals live in `.sdata2`, addressed from r2 = 0x80482300; r13 = 0x8047fc80 for `.sdata/.sbss` |
| paired singles | `psq_l` 3,346, `psq_st` 3,111, `psq_stu` 234, `op4` ps arithmetic 2,469 | the code generator and/or inlined library use Gekko paired-single ops; `psq_l/st` never take r2/r13 bases |
| `fmadds` / `fmadd` | 2,257 / 129 | fused multiply-add is generated (FP contraction on) |
| jump tables | 161 `mtctr r0; bctr` switch tails | switch via table + `lwzx` |
| `rlwinm.` (Rc = 1) | 9,737 | record-form rotates used for tests-with-mask |

## 4. What this suggests (all **[mem]**, uncertain)
* Metrowerks-style prologue order + `stmw/lmw` + `cntlzw/srwi` booleans + MW array-new header => **Metrowerks CodeWarrior for GameCube, one of the 1.3.x / 2.x releases** (2002-2004). 
  I cannot separate GC/1.3.2 from GC/2.x from these counts alone; the distinguishing checks I know of are (a) whether small structs/arrays are copied with `psq_l/psq_st` (the generator then needs `-proc gekko` with paired singles enabled; seen here), (b) scheduling of `lwz`/`mtlr` in epilogues (here `lwz r0,N+4(r1); ... mtlr r0` in 5,170 epilogues) and (c) tail-call / branch folding (the decompiler needed `unaff_` register hints because several functions end with `b` to the next).
* The SDK libraries are from the April-November 2004 Dolphin SDK; a game linked in late 2004 would plausibly use CodeWarrior GC/2.x (2.0-2.7). Treat this as a hypothesis to be tested by compiling the fdlibm reference below.

## 5. Byte references for a later compiler run (no downloads were made)
* `rebuild/data/fdlibm_ref.bin` - raw big-endian bytes of the libm region 0x802ce480-0x802d3084 (19,460 bytes, 51 functions).
* `rebuild/data/fdlibm_ref.tsv` - function table (address, size, offset into the .bin; guessed names for sin/cos/__kernel_sin/__kernel_cos/__ieee754_rem_pio2/__kernel_rem_pio2/__ieee754_atan2).
* `rebuild/data/fdlibm_ref.mask` - same length; 0xFF bits mark fields that depend on link addresses (`b`/`bl` displacement, r2/r13-relative displacements, `lis ...@ha`). Compare `(compiled & ~mask) == (ref & ~mask)`.
* Procedure: compile the public-domain fdlibm sources (`s_sin.c`, `s_cos.c`, `k_sin.c`, `k_cos.c`, `e_rem_pio2.c`, `k_rem_pio2.c`, `e_atan2.c`, ...) with candidate Metrowerks versions and option sets
  (`-O4,p` / `-O4,s`, `-proc gekko`, `-fp hard`, `-sdata 8 -sdata2 8`, `-inline auto`, FP contraction) and look for the one that reproduces the reference; MSL's variants differ slightly from stock fdlibm, so expect to adjust the source first.
  The same technique applies to the C++ runtime helpers (`__construct_new_array` etc.) whose source is short and layout-defined.
* The game code itself is not byte-matchable until a compiler is available (see DECOMP_W6.md "Byte-matching feasibility").

## 6. Compile test results (worker 7, compiler pack `decomp/toolchains/mwcc`; measured, not memory)
Tooling: `rebuild/tools/compiler_probe.py` (matrix compile + ELF extraction + relocation masking + scoring; run with the decomp venv python, which has pyelftools),
`cp_agg.py` (aggregate), `cp_show.py` / `cp_dolcmp.py` / `match_dol.py` (side by side disassembly vs reference or vs `main.dol`), `cp_hashgroups.py` / `cp_objdiff.py` / `cp_secdiff.py` (do two versions generate the same code?).
Raw outputs: `decomp/probe/run6.txt` (+`run6_agg.txt`; 13 versions x 18 option sets x 11 files, 2,574 compiles, 0 failures), `run4/run5` (earlier matrices). Score = (compiled & ~M) == (reference & ~M), M = relocation fields of the compiled object | link-dependent fields of the reference.

### 6.1 Result in one line
**The game's code was built with Metrowerks CodeWarrior for GameCube 2.x (2.0 / 2.5 / 2.6 / 2.7 produce identical code for everything tested), NOT 1.x and NOT 2.0p1.**
Game code: `-proc gekko -O4,s -fp hard -fp_contract on -use_lmw_stmw on -sdata 8 -sdata2 8` (space optimisation; this is what makes it use `stmw/lmw` for 2-3 saved registers).
The libm (MSL fdlibm) was built separately with `-O4,p`.

### 6.2 libm, stock Sun fdlibm sources, `-O4,p` (11 functions: __kernel_sin, __kernel_cos, __kernel_rem_pio2, __ieee754_rem_pio2, __ieee754_atan2, sin, cos, tan, atan, floor, copysign)
| version | byte-identical functions | note |
|---|---|---|
| GC 2.0, 2.5, 2.6, 2.7 | **11/11** | `rem_pio2` needs the source tweak below |
| GC 1.3.2 | 11/11 | libm cannot reject it; the game-code probes in 6.4 do |
| GC 1.3, 1.3.2r | 10/11 | `atan` differs (op similarity 91.8% / 89.2%) |
| GC 2.0p1 | 9/11 | `__kernel_rem_pio2` (918 vs 917 words), `__ieee754_rem_pio2` |
| GC 1.0, 1.1, 1.1p1, 1.2.5, 1.2.5n | 0/11 | e.g. `__kernel_sin` 41 vs 40 words (op 97.6%); `__kernel_rem_pio2` 1065 vs 917 words |

Option sets (2.0..2.7 and 1.3.2 identical): `-O4,p`, `-inline auto/off/deferred/auto,level=4`, `-str reuse,pool`, `-char unsigned`, `-enum int`, `-opt peep` all give 11/11 (these flags do not change this code).
`-O4,s` 9/11; `-use_lmw_stmw off` 10/11; `-fp_contract off` 6/11; `-O3,p` 1/11; `-O2,p` 1/11; `-schedule off` 1/11. So the libm is `-O4,p` with fused multiply-add and lmw/stmw.

Byte-identical against `main.dol`: `__kernel_sin` 802d12b4 (40 words), `__kernel_cos` 802d036c (61), `__kernel_rem_pio2` 802d0460 (917), `__ieee754_rem_pio2` 802cffcc (232), `__ieee754_atan2` 802cf290 (164), `sin` 802d1d10, `cos` 802d17a8, `tan` 802d1de8, `atan` 802d1568, `floor` 802d187c, `copysign` 802d1780.

Source tweak (found by search): in `rem_pio2` the 2nd/3rd iteration must be written `r = t - fn*pio2_2; w = fn*pio2_2t - ((t - r) - fn*pio2_2);` (product inlined twice); the stock form with a temporary `w` swaps two FP registers.

Not byte-matched (MSL differs from stock fdlibm in source; opcode sequence still 87-99% similar): `asin` (98.6% words; MSL returns a constant NaN), `log` (MSL sets `errno` = 0x21 on a domain error), `pow`, `exp`, `acos`, `ceil`, `scalbn`, `fmod`, `sqrt`, `__kernel_tan`, `__fabs`. These need MSL-specific source, not a different compiler.

### 6.3 What the libm can NOT tell
GC 2.0 = 2.5 = 2.6 = 2.7: identical `.text` and identical data sections for fdlibm, for two ~50-function C/C++ divergence probes (`decomp/probe/div1.cpp`, `div2.cpp`: switches, loops, templates, virtual and multiple inheritance, static init, FP conversions, bit-fields, 64-bit; `-O4,p`, `-inline auto`, `-O4,s -inline off`) and for all game functions below. Only the `.comment` section differs (2.7 stamps another version byte). So the exact minor version 2.0-2.7 is not recoverable from code generation, and any of them builds the same bytes. Use GC 2.7 (`decomp/toolchains/mwcc/GC/2.7`) unless a counter-example shows up.

### 6.4 Evidence from game code (functions of the real executable; see MATCHING_FEASIBILITY.md)
| probe | 1.3.2 | 2.0p1 | 2.0 / 2.5 / 2.6 / 2.7 |
|---|---|---|---|
| `v4_copy` 800ff494 (4-float copy) | **differs** | exact | exact |
| `rec_set` 800350b8 | **differs** | exact | exact |
| `fold_remainder` 800589bc, `clear_rec` 80079738 | exact | **differs** | exact |
| `ScaleDamageForDifficulty` 8004c0d0 (68 words, FP/int conversions) | **differs** (lwz/stwu order) | exact | exact |
| 3 more leaf helpers (leaf2.c) | 2/3 | 1/3 | 3/3 |

Therefore 1.3.2 (and all 1.x) and 2.0p1 are rejected by game code; 2.0-2.7 are consistent with everything.
Prologue evidence for `-O4,s`: with `-use_lmw_stmw on` the `-O4,p` family uses `stmw` only from 5 saved registers (r27..r31), the `s` family from 2 registers; the game uses `stmw r30` (1,497 functions) and `stmw r29`, so it was built for space.
MW C++ ABI facts confirmed: the vptr sits after a non-virtual base (explains Activity {flags@0, owner@4, id@8, vtbl@0xc}) and the first virtual slot is at vtable+8.

### 6.5 How to reproduce
```
TEMP/TMP=<local path>
<local path> <local path> --src <local path> --files k_sin.c k_cos.c ... --opts all --out <dir> > out.txt
<local path> <local path> out.txt
<local path> <local path> <local path> --versions 2.0 2.7 --opts="-O4,s"
```
Matched libm sources: `rebuild/src/libm/{k_sin,k_cos,k_rem_pio2,e_rem_pio2,e_atan2,s_sin,s_cos,s_tan,s_atan,s_floor,s_copysign}.c` (header comment names compiler and flags).
