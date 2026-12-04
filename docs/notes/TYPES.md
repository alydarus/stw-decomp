# TYPES - shared structure headers for the port (method, phase 1 = [TYPES1], 2026-10-29)

Goal: one shared set of structure headers in `rebuild/src/include/game/` that every matched source can include while
staying byte-exact (PORT_SCOPE.md layer A: the port's top risk, and what makes the code editable / 64-bit capable).

## Tools (all in rebuild/src/match/FP, run from rebuild with the decomp venv python, `< /dev/null`)

| Step | Tool | Output |
|---|---|---|
| 1. scan + cluster | `typescan.py [--top N] [--noghidra]` (~10 s) | `data/types/candidates.tsv` (ranked clusters), `clusters.json` (top 200, per-offset votes), `access.json` (every raw access: function, base var, offset, type, cluster rank), `srcinfo.json` (per source: path, flags, private struct layouts), `merge_blockers.tsv` |
| 2. headers | `typehdr.py` | `src/include/game/<Type>.h` for the top 10 (rank -> name table `NAMES` at the top of the script) |
| 3. pilot | `typepilot.py [--max N]` | `src/match/types/pilot/ADDR.c(pp)` (new files, originals untouched), log `data/types/pilot.tsv` |

## How typescan clusters

Sources: the `source` field of every `status: exact` record in `data/match_db*.json` inside the game range
(0x80005e04-0x80293e00, SDK excluded) - 6,936 sources at phase 1.

Per source it extracts
- struct/class/union definitions with an MWCC-style layout (natural alignment, bit-fields packed into their declared unit,
  vptr placed after the inherited data when the class introduces virtuals, `char pad[0x80 - 0x10]` expressions evaluated);
- raw-offset accesses: `M2C_FIELD(p, T *, N)`, `*(T *)((char *)p + N)`, `(T *)(p + N)` (p a char/int variable);
- what each pointer is: key `P:ADDR:k` (parameter k of function ADDR - both the definition and every call site `fn_ADDR(.., x, ..)`
  map to it), `G:SYM` / `GP:SYM` (global object / global holding a pointer; `DAT_`/`D_`/`lbl_` normalised to `D_xxxxxxxx`),
  `R:ADDR` (return value of ADDR), `F:<key>:OFF` (object pointed to by the pointer field at OFF), `S:SRC:NAME` (a private struct).
  Local aliases (`r31 = r3;`, `t = M2C_FIELD(a, char **, 0x28);`) are followed inside a function.

Union-find in two layers:
1. hard edges (always joined): a private struct and the parameters/globals/locals declared with it; aliases inside one function.
2. soft edges (spec rule (b)): call-site arguments, pointer stores into fields, return values, and F-key congruence
   (same field of the same cluster = same type). A soft edge is only joined when the two clusters' scalar field evidence agrees:
   no offset where the size sets are disjoint or float meets int, and no field that spans another field's start;
   tolerated when the clusters share >= 5 agreeing offsets and conflicts are <= 10 % of them.
   The Ghidra export (`decomp/all_readable.c`, ~1,800 non-exact game functions) is scanned the same way for **linking only**:
   its accesses guard merges but never count as users or votes.

`candidates.tsv` columns: rank, name guess, exact sources using the cluster, keys, highest offset, offsets seen, hard conflicts
(same offset with different size or float/int), soft conflicts (int vs pointer vs sign only - harmless), partial overlaps,
agreement with the hand tables (`src/tables/*_fields.tsv`, weak signal below 0x98), modules, sample keys, conflict list.

## Phase 1 results

- 9,747 clusters; 375 used by >= 2 exact sources. Soft edges joined: ~7,200 call, ~1,500 store, ~220 congruence; ~2,800 rejected by the guard.
- Top 10 (headers written, names in typehdr.py NAMES): HeapList (197 sources), CharacterA (176), ActivityBase (101), CharacterB (99),
  EntityManager (93), GameClock (35), ActorCfg (33), ObjOwner8 (33), ActivityRec (31), PropTable (29).
  Together they cover **794 of 6,936** exact game sources (11 %).
- Field names: CharacterA/B take names from `src/tables/character_fields.tsv` (anim_id, anim_time, uid, pos_x ...);
  other names only where >= 2 private structs agree (GameClock now/dt); everything else is `x<OFF>`.
- Pilot: 67 sources tried (all baselines re-verified EXACT); **60 converted sources re-verified byte-exact** (487 accesses now
  named members, 9 of the 10 headers used), written to `src/match/types/pilot/`; 7 reverted, all EntityManager users that failed to
  compile (probably a name clash with an existing `EntityManager` declaration or a cast-chain rewrite; check before phase 2).
  Log: `data/types/pilot.tsv`.

## Merge blockers (why one real class splits into several clusters, `merge_blockers.tsv`)

1. **Byte vs word at the same offset** (~2,300 rejected merges: "size 4 vs 1" / "1 vs 4"): flag words are read as `u8` by some
   sources (bit-field byte, `*(u8 *)(p + 0x233)`) and as `u32/int` by others; the bit-field byte and the word must become
   one declared bit-field struct before they can merge.
2. **Partial overlaps** (~1,570): a 4-byte access covering the start of a 1- or 2-byte field (same cause, plus 8-byte struct copies
   done as two words).
3. **float vs int at the same offset** (~920): m2c/lift drafts copy floats through `int` temporaries (`*(int *)(p + 0x20)`),
   Ghidra uses `undefined4`. Copies should not vote for a type; only arithmetic/compare uses should.
4. **halfword vs word** (~470): `u16` handle/flag halves inside a word.
5. Over-merging risk the other way: hard alias edges are not guarded, so a cluster can absorb a second class
   (CharacterA reaches offset 0x1fe8 while Character is 0xea0; HeapList mixes the heap/list node with sound objects).
   Phase 2 should guard hard edges too or cut clusters whose max offset exceeds a known class size.
6. Character is split (CharacterA + CharacterB, plus Character-like fields in HeapList/ActivityBase): the guard rejected the
   joins because of blockers 1-3. Hand tables (character_fields.tsv) can arbitrate: join clusters whose offsets agree with the table.

## Rules for conversions (kept by typepilot.py)

- Baseline first: the original source must re-verify EXACT through `fptry.py` with its recorded flags (CH2_FLAGS); otherwise skip.
- Rewrite only accesses whose cluster has a header field at that offset with the same size; same type -> `((T *)(p))->field`;
  different type -> `(*(Acc *)&((T *)(p))->field)` (keeps signedness/float semantics, so codegen is unchanged).
- `#include "game/<T>.h"` after `ctx.h`. Converted source must be EXACT again; then it is written as a **new** file
  (`src/match/types/pilot/`); originals and match_db records are never changed (no `--rec`).
- Headers are partial (only offsets seen); never use `sizeof` of a shared type or index arrays of it until the size is proven.

## Phase 2 ([TYPES2], 2026-10-29)

Pipeline now: `typesizes.py` -> `typenames.py` -> `typescan.py` -> `typehdr.py [--top 30]` -> `typeconv.py [--jobs 8]` (all in FP/,
run from rebuild with the venv python and `< /dev/null`). typepilot.py and `src/match/types/pilot/` are phase-1 history only
(their headers changed; the same sources are redone by typeconv into `src/match/types/conv/`).

### What changed in the clustering (typescan.py)
- **Copies do not vote float vs int**: a raw access that is one whole side of `a = b;` whose other side is a bare name or another
  raw access gets kind `c<k>` (`ci`, `cu`, `cp`); it still votes size, never float/int. (`is_copy()`.)
- **Union-compatible blockers** (byte/halfword inside a word, an int field fully inside another int field): after the strict rounds,
  relaxed rounds accept such merges, but only with >= 3 exactly agreeing offsets (positive evidence) and no float/int conflict.
  This is how real source has them: flag bytes / bit-field units read with lbz/lhz inside a word, i.e. a union or bit-field struct.
  Accepted: 52 joins.
- **vtable offset**: two clusters whose vptr (private member `__vptr`/`vtbl`/`vt`) sits at different offsets never merge
  (this split the phase-1 accident Character + activity objects).
- **Alias edges are guarded** (local `x = y` aliases became soft edges of kind `alias`, processed first).
- **Size caps**: `data/types/sizes.tsv` (typesizes.py) = 239 (ctor, size) rows for 233 ctors from `li r3,SIZE; bl alloc; ... bl CTOR(r3)` in main.dol
  (alloc = 80268b30 and thin wrappers such as operator new 8000a148), plus Character 0xea0 (ctor 8003fa74, pool stride `divw ..,0xea0`
  in 8005c168). A merge whose combined extent exceeds the smaller cap is refused (52 distinct pairs). Caveat: no exact source
  passes a Character through the ctor key, so the Character cap is not attached to a cluster yet (see open problems).
- `merge_blockers.tsv` is now a census of **distinct** cluster pairs still split by an edge (phase 1 counted every retry):
  149 float vs int, 64 union-compatible but < 3 agreeing offsets, 59 partial overlaps involving a float, 55+28 byte vs word where
  the word is a float, 52 size cap, 10 halfword vs word with float. `keys.json` = every key -> cluster rank (top 200).

### Headers (typehdr.py, rewritten)
- Types are found by an **anchor key** (`NAMES` list), so names survive re-clustering; unanchored top-30 clusters get `T_<addr>`.
- Overlap groups that fit one aligned word become `union { s32 w; f32 f; u16 h[2]; u8 b[4]; } name;` units (only used members);
  plain fields only at offsets aligned to their size, so a layout can never shift; member C types are primitives or pointers to
  primitives (`void *` otherwise) - this fixed the phase-1 EntityManager failure: the header declared `T *x3edc` (a private
  typedef from one source), so every includer failed with "';' expected". All 7 now convert byte-exact.
- Table names apply only when size AND float/int kind agree. Under that rule phase-1 "CharacterB" (anchor G:D_803d6c24) agrees
  at 7 offsets only, so it is not Character and is now `T_803d6c24`; CharacterA (anchor G:D_803c8678) agrees at 46 -> Character.
  Health (`health_fields.tsv`, anchor P:800a0798:0) is a header too, and its fields name Character+0x310.. as `health_*`.
- `headers.json` = machine-readable layouts (used by typeconv.py).
- Evidence-only headers: `EffectPools.h` (fn_801ab554) and `CharEffectPools.h` (fn_801ab1ec) with 32 real member names from the
  memory-report strings `"\nm_<name> %fK\n"` printed after each member init (typenames.py -> names_evidence.tsv; one string is
  printed twice in the original, so +0x30 of CharEffectPools stays unnamed).

### Results
- 33 headers in `src/include/game/` (31 clusters + 2 evidence-only), cluster users 1,138 of 6,936 exact game sources (phase 1: 10 / 794);
  910 fields, 35 union units; named fields: 56 from tables/private structs (Character 46 incl. health_*) + 32 real names from debug strings.
- `typeconv.py` over every exact source with raw accesses in those clusters: 663 tried, **657 converted sources re-verified byte-exact**
  (`src/match/types/conv/`, 2,432 accesses now members of 23 headers; 307 go through union members .w/.f/.h[]/.b[] in 27+ files),
  1 reverted (8014a5c4, 80 % words: a cast form changed scheduling), 5 baselines that no longer compile standalone (include paths
  `ctx_crit.h`/`../ctx_C.h` of their worker dirs, 2 implicit-conversion errors, 1 index error) - not converted. Log `data/types/conv.tsv`.
- The 7 EntityManager pilot failures all convert byte-exact now (cause above: `T *` member type).

### Open problems
- Character is still not one cluster: CharacterA also holds a 170 x 0x30 target-slot manager (fn_801be180 / 801bcf2c, extent 0x1fe8),
  joined by hard struct edges (a private struct `T`/`M` that embeds E[170]). Next: anchor the 0xea0 cap on keys that are surely
  Character (pool walkers of ACTIVE_CHARACTERS, the 0xea0-stride `divw` sites) and split at hard edges that exceed it.
- 149 float-vs-int pairs remain: real arithmetic on both sides, i.e. true unions or (more likely) two different classes joined by a
  generic callee; inspect the callee params that link them and add them to GENERIC.
- The keyword table (dol_keywords*.txt) gives parameter ids, not offsets: a name per field needs the parser function that stores
  each keyword into its object (not found yet).
- Phase 3 (unchanged): convert private structs field-by-field; then whole modules.

## Next phases

- Phase 2 (done above): fix the voting (copies do not vote; bit-field bytes fold into their word), guard hard edges, add class-size caps from
  ctors/allocations (`fn_80268b30(size, ...)` call before a ctor gives the exact size), then re-cluster; merge CharacterA/B with the table.
- Phase 3: convert private structs (not only raw offsets): map each private field to a header field by offset+size, rename tokens,
  verify with fptry; then whole files (one per module) can include one header set.

## Phase 3 ([TYPES3], 2026-10-29)

Pipeline: `typesizes.py` -> `typenames.py` -> `typescan.py` (iterates itself, see generic params) -> `typehdr.py --top 30` ->
`typeconv.py --jobs 10` (raw offsets) -> `typestruct.py --jobs 10` (private structs, on top of typeconv's output) ->
`typestruct.py --report` (coverage). All in FP/, run from rebuild, `< /dev/null`. Phase-2 conversions and the 7 headers that no
longer exist are archived in `src/match/types/conv_p2/` (history only, they include the old `CharacterA.h` kept in `conv_p2/hdr/`).

### typescan.py fixes
- **extern "C" was never parsed**: `strip()` blanked the "C" string, so 1,011 lift sources (`extern "C" void fn_ADDR(..) {`) had no
  function bodies scanned. Fixed.
- **Character split** from the 170 x 0x30 target-slot manager: the slot manager is the global `D_803c8678` itself (extent 0x1fe1 on its
  own); phase 2's "CharacterA" was that global plus Character. Character is now capped at 0xea0 through (a) sure anchor keys:
  ctor 8003fa74, CHARACTER::think 80043dc8 (only user of the string), 80040bec, 80043a44, and 51 methods found only in the Character
  vtable 0x803164dc (`char_vtable_methods()`: vtable entries that occur once in the DOL data and not in the base vtables), and (b) a
  dynamic cap: any cluster with >= 8 offsets agreeing with character_fields.tsv (size + float/int) may not grow past 0xea0, so merge order
  no longer matters. Result: `Character.h` (cluster #1, 181 sources, extent 0xea0, 0 hard conflicts, 45 named fields) and
  `TargetSlots.h` (D_803c8678, fn_801bcf2c..801be3dc).
- **Opaque placeholder structs** (`struct D { char p[0x40]; };` declared for several unrelated globals in one source) no longer make hard
  joins (this glued D_803c8678 to EntityManager D_8035b330 via 802512b4).
- **Ghidra float-first argument order**: Ghidra lists float args first, so call sites with a float argument and Ghidra definitions with
  float params give no positional keys (glued Character param 801bda40:1 to the slot manager).
- **`(T *)(p + N)` with `int *p`** (Ghidra `int *param_1`) is element arithmetic: offset 4N, not N.
- **Generic params** (`GENPARAM`, `data/types/genparam.tsv`, 75 keys): a call/return target that received field-conflicting objects
  from >= 2 different calling functions is a void* list/pool/copy helper; its call/ret edges are dropped and the clustering reruns
  (`ITER`, at most 4 rounds; `--nogeneric` disables, `--noiter` one pass). Census and `fi_pairs.tsv` skip those edges.
- Debug: `--trace K1,K2` prints the join that puts two keys together; `--trace K` prints the join that grows K's cluster past 0xea0.

### Float-vs-int pairs (was 149)
Now **56** distinct pairs (`data/types/fi_pairs.tsv`: edge, source, cluster sizes, agreeing offsets, the float/int offsets); 93 went away
because their link was a generic param or a wrong Ghidra argument position. 22 of the 56 touch Character (775 keys): mostly the
Character-like cluster `CharLike` (GP:g_player; 57 agreeing offsets but pointer/int at Character floats 0x30/0x50/0xa4/0x304, weak m2c
drafts or a sibling entity class) and activity objects (ACT_GUARD etc.) that share the entity base (pos at 0x14..). Left split on purpose.

### Private structs -> shared headers (typestruct.py, new)
A private struct converts when its cluster has a header and every named member is a scalar/pointer at a header field of the same size
(plain or union member), no bit-fields/nested/named arrays/vptr/bases/methods, and each member name is unique to it in the file.
The definition becomes `typedef <Header> NAME;`, `struct NAME` -> `NAME`, member accesses are renamed (`CHAIN->hname`, or
`(*(T *)&CHAIN->hname)` when the private type differs, so codegen is unchanged). Baseline + result verified with fptry; written into
`src/match/types/conv/`. Run: 512 candidates, **137 sources EXACT** (529 member accesses now header members), 41 reverted (mostly a
renamed member that another, unparsed struct also uses, or a header field type that is `void *` where the source dereferences it),
334 nothing clean to map. Log `data/types/struct_conv.tsv`.

### Coverage after phase 3 (`typestruct.py --report`)
- Sources using shared headers: **483 / 6,937** exact game sources (phase 2 claimed 657 with the over-merged clusters; the honest
  clusters are smaller). typeconv: 346 EXACT, 3 baselines not exact, 1 reverted.
- Raw byte-offset accesses: **12,600 left** of 13,932 in the originals (1,332 now named members); private struct definitions 6,933 left of 7,020.
- 37 headers in src/include/game (+2 evidence-only). Names: no new string evidence exists (the release DOL has no game asserts; the only
  member-name strings are the m_<name> memory-report ones already used; printf-style calls never print fields); Xbox twins carry no names.

### Next (phase 4)
- typestruct: rename via a token-level parse (types of each `->` chain) instead of the unique-name rule; give header pointer fields their
  pointee header type when the pointed-to cluster has a header (fixes most `void *` reverts).
- Character base class: CharLike/activity objects share the entity base (vtable chain 0x80314708 -> 0x80316cf0); split a `EntityBase`
  header out of Character for offsets < ~0x70 and let the sibling clusters include it.
- Raise coverage: the remaining 12,600 raw offsets are mostly in clusters below rank 30; run typehdr with `--top 100`.

## Phase 4 ([TYPES4], 2026-10-29)

Pipeline: (typescan.py unchanged, not re-run) -> `typehdr.py --top 100` -> `typefi.py` -> `typeconv.py --jobs 14` -> `typestruct.py --jobs 14`
-> `typestruct.py --report`. Phase-3 conversions archived in `src/match/types/conv_p3/` (their headers in `conv_p3/hdr/`, logs
`data/types/conv_p3.tsv`, `struct_conv_p3.tsv`, `headers_p3.json`); `src/match/types/conv/` was rebuilt from the originals (~5 min each step).

### Headers (typehdr.py)
- `--top 100`: 102 cluster headers + 2 evidence-only + `EntityBase.h` (unanchored names stay `T_<anchor>`; a duplicate gets `_<rank>`).
- **EntityBase.h**: offsets 0x00-0x70 shared by Character, CharLike and the clusters joined to either by a float-vs-int edge that have a
  header (#39 T_8002ff3c, #42 T_801cfc08, #48 T_800a2594, #73 T_8004965c, #82 T_80449aa0). Layout = their merged votes; float/int words are
  union units (pos_x, pos_y, pos_w, vel_*, yaw ... as `union { s32 w; f32 f; }`). Exported as macro `ENTITYBASE_FIELDS` that each family
  header expands first, so members stay flat (`e->pos_z`, `e->pos_x.f`) in C and C++, plus `typedef struct EntityBase`. `ENT_END`/`ENT_ROOTS`
  at the top of typehdr.py. headers.json marks family headers with `"base": "EntityBase"`.
- **Pointee types**: a `void *` field becomes `struct X *` when the F-key of that field (`F:<key>:<dec off>` in keys.json) lies in a cluster
  with a header X (majority vote; 15 headers, e.g. ActiveCharacters -> Character, Character -> T_8002eb34/T_8006d630); forward declarations
  are emitted. Accesses with another type keep the `(*(T *)&..)` cast.

### Token-level renaming (typestruct.py)
- `Types` class: resolves the type of every `->`/`.` chain from declared variables/params/globals (incl. `T *a, *b;` lists), private
  struct member types, typedef aliases, casts `((T *)p)`, `(*(T *)&x)`, `[i]`, `*`, `&`. A member access is renamed only when its object
  resolves to the converted struct; unresolvable chains fall back to "member name owned by one struct only". The phase-3
  global-unique-name rule is gone, and nested chains are rewritten left to right (inner cast first).
- Fixes of the 41 phase-3 reverts: `D_80360434.x4` was skipped because a digit before `.` was taken for a float literal (now: only a token
  that *starts* with a digit); `typedef struct E E;` became `typedef E E;`; forward declarations used before the definition (the typedef is
  now placed at the first `struct NM;` / `typedef struct NM X;` and those are removed). A private `NM *` member whose header field is
  `struct H *` with NM -> H needs no cast.

### Results
- typeconv (raw offsets): 487 candidates, **478 EXACT**, 2 reverted, 7 baselines not exact. typestruct (private structs): 722 candidates,
  **348 EXACT** (phase 3: 137), 61 reverted, 3 baselines not exact, 310 nothing clean. Of the 41 phase-3 reverts **37 are EXACT now**
  (4 still revert). 2 phase-3 exacts revert now (8008c880 'x8c' member left over, 801669c0 codegen) - their phase-3 files stay in conv_p3/.
- Reverts left: 18 x T_gA/T_gB/T_gP (800b9cf8.. one module: private `struct Arr` used incomplete after the rename), 8 x T_80193aec
  (80194d78..: eq 95 %, the header type changes codegen - a real type difference, keep private), T_sda_m7030 (eq 96-98 %),
  T_8038d1b4, T_8008420c (80045e44 eq 58 %), 3 member-name leftovers. Logs `data/types/conv.tsv`, `struct_conv.tsv`.
- **Coverage (`typestruct.py --report`): 865 / 6,937 exact game sources use shared headers (phase 3: 483); raw byte-offset accesses
  11,918 left of 13,932 (phase 3: 12,600; 2,014 named members now); private struct definitions 6,800 left of 7,020.**
  100 converted sources use Character (with EntityBase).

### Float-vs-int pairs (typefi.py -> data/types/fi_verdicts.tsv)
All 56 classified: **4 entity-base** (resolved by EntityBase unions), 7 entity-base-open (below 0x70 but the other side has no family
header, so its float votes are not in EntityBase), 7 entity-sibling (float/int above 0x70: separate derived classes over one base, kept
apart on purpose), 8 one-class-union (>= 4 agreeing offsets, <= 2 float/int words: merge later with a union unit), 14 different-class
(<= 1 agreeing offset: the link is not type evidence), 16 undecided (ActivityRec x5 etc.: needs Xbox twin / hand reading).

### Next (phase 5)
- Feed `one-class-union` verdicts back into typescan as forced joins (with union units), and merge the entity-base-open clusters' votes
  into EntityBase (use all ranks <= 200, not only header ranks); re-run the whole pipeline.
- T_gA/B/P module (18 reverts): add `struct Arr` handling (convert nested/incomplete helper structs or keep the definition).
- Coverage is now limited by clusters below rank 100 (5 or fewer sources each) and the 310 "nothing clean" private structs
  (named arrays, bit-fields, methods); the next gain is converting structs with arrays/bit-fields member by member.

## Phase 5 ([TYPES5], 2026-10-29; resumed after a killed run)

Pipeline (one command now): `typepipe.py --jobs 8 [--from STEP]` runs scan -> hdr -> fi -> conv -> struct -> report as hidden
below-normal children with **PYTHONHASHSEED=0** (typehdr's union member choice depends on set order: with another seed 5 union words
came out `u32` instead of `void *`; seed 0 reproduces the phase-4 headers.json byte for byte). Logs `data/types/pipe_<step>.log`,
`pipe_steps.log`. Then the retry pass for reverts: `typestruct.py --jobs 8 --sizechk --only <reverted addrs>`, and `typestruct.py --report`.
`typeverify.py DIR LOG` re-verifies every file of a conv dir with fptry against the headers in src/include/game (never records).
`typebg.py OUTLOG CMD..` starts a command hidden/detached.

### Recovery of the killed run
- The killed run had changed typescan.py (forced joins) and typehdr.py (EntityBase votes), re-run scan/hdr (overwriting the phase-4 headers in
  src/include/game) and stopped before typeconv; typestruct.py was untouched and conv/ was still the phase-4 output.
- Phase-4 headers regenerated from the snapshot `data/types/p4/` (its typehdr_p4.py.bak + data, seed 0, headers.json identical); all **865
  phase-4 conversions re-verified EXACT** against them (`data/types/verify_p4.tsv`) and archived: `src/match/types/conv_p4/` (+ `hdr/`),
  logs `conv_p4.tsv`, `struct_conv_p4.tsv`, `headers_p4.json`. The killed run's headers are discarded (rebuilt below).

### Changes
- typescan: **forced joins** (`data/types/forced_joins.tsv`, 13 pairs from typefi `one-class-union`, persisted so they survive re-runs; joined
  before the soft rounds without cap/conflict check; `--noforce`). fi pairs 56 -> 49 (5 entity-base, 8 entity-base-open, 9 entity-sibling,
  12 different-class, 16 undecided).
- typescan: **pointer-member edges** (`ptrmem`, `--noptrmem`): a private `struct Y *m;` at offset o of private struct X (Y private in the same
  source) gives the soft edge F:<X>:o ~ Y (guarded as usual; 1,913 accepted). Layouts record `ptee`. This types header pointer fields
  (`struct T_gB *x18` in T_gP) through typehdr's pointee step, so private pointer members map without casts.
- typehdr: EntityBase takes the votes of every cluster (any rank) linked to the family by a fi pair whose float/int offsets are all < 0x70
  (`entity_votes()`, `--novfam`): now 9 clusters (7 with a family header, + #135, #162). CharLike re-anchored on P:80044474:0.
- typestruct: (a) cast types keep `struct NM` -> typedef NM for converted structs (fixed the phase-4 "incomplete struct Arr" errors);
  (b) **named arrays and nested-struct members** convert through an address cast of the header member that starts at the same offset:
  `X->a[i]` -> `((T *)&X->x40)[i]` (`T (*)[n]` for 2-D), `X->sub` -> `(*(struct S *)&X->x10)` (`--noarrs`); ~47 + ~22 converted files use them;
  (c) renamed members keep their private type in `Types` so a later `->` in the same chain still resolves (`prm.x18->v`);
  (d) `--sizechk` (retry mode): a struct used by value (extern, local, array, sizeof) is left private when the header size differs - a
  bigger partial header moves an extern out of small data ([FP-TYPES5]: the 18-source 800b9cf8.. module, 100/99 words).

### Results
- 105 headers in src/include/game (19 stale ones from intermediate runs removed; none was included).
- typeconv: 506 EXACT (phase 4: 478), 2 reverted, 7 baselines not exact. typestruct: 445 EXACT in the main pass, +23 in the --sizechk retry
  (18 x 800b9cf8.. module, 5 Character/ActorCfg) = **468 sources with private structs on shared headers** (phase 4: 348); 47 still revert
  (24 x T_80193aec eq 95 %, T_sda_m7030 x3, T_801b5140 x3 'x' leftover, PadSet/T_80455800/T_8038d1b4 codegen), 275 nothing clean.
- **Coverage: 972 / 6,959 exact game sources use shared headers (phase 4: 865); private struct definitions 6,634 left of 7,039 (phase 4:
  6,800); raw byte-offset accesses 12,027 left of 13,954 (1,927 named).** All 972 conv files re-verified EXACT after the last step
  (`data/types/verify_p5.tsv`). Note: the run without ptrmem edges (scratch only) named more raw offsets (11,903 left) but covered fewer
  sources (924) - ptrmem merges move a few raw-offset users into clusters without a header in the top 100.
- No recorded exact was changed (no --rec anywhere; originals and match_db untouched).

### Next (phase 6)
- Header extents from private struct sizes: give each cluster a proven size (all private structs of the cluster agree, or ctor size from
  sizes.tsv) and drop stray single votes beyond it (T_gA +0x3c); then the --sizechk rule passes more by-value structs and `sizeof` works.
- typehdr `--top 200` (clusters 101-200 hold the raw offsets lost to ptrmem merges); or keep ptrmem edges only when both sides have a header.
- T_80193aec (24 reverts, eq 95 %) and T_sda_m7030: diff one converted vs original to find the member whose header type changes codegen;
  give the header that type (or split the cluster).
- Bit-field members (still "nothing clean"): map a private bit-field unit to the header's union unit at its offset and keep the bit-field
  declaration via a nested private struct cast (`(*(struct BF *)&X->x233)`).
- The 16 undecided fi pairs and 8 entity-base-open ones: Xbox twins / hand reading.

## Phase 6 ([TYPES6], 2026-10-31)

Pipeline: `typescan.py` -> `typehdr.py --top 200` -> `typepipe.py --jobs 6 --from fi` (fi, conv, struct, report) -> retry
`typestruct.py --jobs 6 --sizechk --only <reverted>` -> `typestruct.py --report` -> `typeverify.py src/match/types/conv data/types/verify_p6.tsv`
(all with PYTHONHASHSEED=0). Then `typefi6.py` (hand rules for undecided fi pairs). typepipe's hdr step is now `--top 200`.
**Trusted baselines**: `src/match/types/conv_p4/` (+hdr) and `src/match/types/conv_p5/` (the 972 phase-5 conversions, + `hdr/` = the phase-5
headers they verify against, logs `conv_p5.tsv`, `struct_conv_p5.tsv`, `headers_p5.json`, data snapshot `data/types/p5/` incl. the phase-5
scripts as `*_p5.py.bak`). Scratch from this run (aborted partial runs, the live phase-5 dir, 12 stale headers no longer generated) is in
`data/types/p6tmp/` and `src/match/types/conv_p5live/` (copy of conv_p5). No recorded exact and no original source was changed.
`typebg.py` no longer passes DETACHED_PROCESS (only CREATE_NO_WINDOW | BELOW_NORMAL).

### typescan.py: project-local headers
- 7,234 exact game sources (phase 5: 6,959). The Activity/ring sources keep their classes in shared local headers, so a source-only scan saw
  no layout. `preprocess()` now expands quoted includes found next to the source or on fptry's include path (FP, FP/study, G1, G2, match,
  CH, CH2, B ...; ctx*.h and src/include are skipped) with a minimal preprocessor (#define, #ifdef/#ifndef/#if defined() && || !, #elif,
  #else, #endif, line continuations; function-like macros are not expanded, so RING_POST bodies give no accesses). Expanded:
  act3.h 92, ringm.h 40, act.h 20, act1a.h 17, hnd.h 15, ring17.h 5, vt.h 5, w6_types.h 4, act1.h 3, act2.h 2, act1h.h/hx_act3v.h/hdr_state.h 1.
- A struct that comes from a header and is never named by the source itself gets key `H:SRC:NAME` (links like S:, but not counted as a user
  and gives no votes): otherwise every includer of act3.h counted as a user of `Rnd`/`Owner` (first try: a 117-source "Rnd" cluster).
- Result: 10,664 clusters, 665 with >= 2 sources. CharLike (P:80044474:0) is now inside the Character cluster (#1, 346 sources, still capped
  at 0xea0, 0 new hard conflicts), so CharLike.h is gone (Character.h + EntityBase.h cover it). HeapList and Health anchors fell out of the
  top 200 (Health names still name Character+0x310.. through the table).

### typehdr.py: proven extents, opaque arrays
- `proven_sizes()` -> `data/types/extents.tsv`: (a) ctor size from sizes.tsv (one size per ctor, all ctors of the cluster agree) + Character
  0xea0; (b) every complete private struct of the cluster has the same size, from >= 2 sources; (c) array/sizeof use fixes the size when the
  other structs are smaller; (d) dominant size: >= 80 % of >= 5 private structs agree, the rest smaller or one larger outlier.
  `apply_extent()` drops votes at/after the size when their weight is <= 2 (stray), else the header stays partial.
  **26 headers have a proven size** (4 ctor, 22 private-struct agreement; 11 stray offsets dropped, e.g. T_80193aec +0xc, T_gA +0x3c);
  they end with a tail pad to the size, say so in the comment and carry `"size"` in headers.json, so sizeof/by-value use is valid.
  72 clusters stay partial because their private structs disagree - almost all are an element type joined with its container
  (T_80193aec family 0x8/0xc/0x110, PadSet 0xc vs 0x2d1e.., T_sda_m7f78 V3/V4/objects): these are over-merges to split, not unions.
- Named arrays and nested structs by value (`s:NAME` / named `x[]` votes) that overlap no scalar field become opaque `u8 xOFF[N]`
  members (64 members in 36 headers): no new layout claim (u8, no alignment), but typestruct gets a member to cast at that offset.
  typeconv never maps a raw access into such an array.
- Bit-field votes count as unsigned unit words (typescan already folds `ub` into `u`).
- `--top 200` chosen over dropping ptrmem edges: 200 cluster headers + EntityBase + 2 evidence-only = 203 files in src/include/game.

### typestruct.py
- Proven header size is used in every pass (not only --sizechk): a by-value struct whose size differs stays private.
- **Nested by-value guard**: a struct embedded by value in another private struct of the file is never retyped to a header of a different
  size (cause of the phase-5 T_sda_m7030 reverts: `V4 v2e4;` inside E was retyped to a 0x4fc-byte header and shifted E).
- **Bit-field members** (`--nobitf` disables): each unit (same layout offset + declared type, bits contiguous from bit 0) keeps its
  declarators in a private `struct NM_bf<off> { u8 a:1, ...; };` and `X->c` -> `(*(struct NM_bf308 *)&X->x308).c` (x308 = header member
  starting at the unit). 74 converted sources use it (174 accesses). [FP-TYPES6]

### Revert causes from phase 5 (both fixed)
- **T_80193aec** (24 reverts, eq 95 %): private `E` is 0xc bytes and used by value (`E loc;`, `E e[500]` inside O); one stray +0xc vote made
  the header 0x10, so the frame and the 500-element stride changed. Proven size 0xc (23 of 28 structs agree) -> **23 of them EXACT now**.
- **T_sda_m7030** (8001fed0, 8001ffb8, 800edea0): a 16-byte `V4` (nested by value in E) had been joined to a 0x4fc-byte object; now
  E itself converts (to T_8001fed0, size 0x30c, nested V4 through the opaque x2e4 member, bit-fields through E_bf308) - all 3 EXACT.

### Float-vs-int pairs
- 57 pairs (typefi): 13 entity-base, 9 entity-sibling, 15 different-class, 20 undecided. `typefi6.py` -> `fi_verdicts6.tsv` decides 14 of the
  20: **6 generic** - all through `R:8001e6fc` = `mr r3,r4; blr`, the placement operator new every activity class goes through (added to
  genparam.tsv, so the next typescan drops those edges); **8 different-class** - conflict only at +0xc where one side calls through +0xc
  (`lwz r12,0xc(r3); lwz r12,8(r12); mtctr`: the Activity vptr, act1.h layout u16 flags / Owner *owner / int id / vptr), so the float side is
  another class. 6 still undecided (P:8014ebb8/80153b4c +0xc, 80216c6c/80215300 +0x3c, R:80159a54 +0, 801c64e0/801c4c60 +0x28,
  D_803a92b8 +0x28/0x2c, S:8026a78c:L3 +0x24..0x30).

### Results
- typeconv: 482 EXACT, 2 reverted, 6 baselines not exact. typestruct: 602 EXACT in the main pass + 28 in the --sizechk retry = **630 sources
  with private structs on shared headers** (phase 5: 468); 32 still revert (23 again in the retry, 9 left private by --sizechk; list in struct_conv.tsv: 4 x T_80194d78 eq 97 % - container O
  with its E[] array, PadSet x2, 'xNN is not a member' leftovers x7, Character codegen x4 ...).
- **Coverage: 1,108 / 7,234 exact game sources use shared headers (phase 5: 972 / 6,959); private struct definitions 7,274 left of 7,714
  (440 converted; phase 5: 405); raw byte-offset accesses 12,194 left of 14,020 (1,826 named; phase 5: 1,927).** All 1,108 re-verified EXACT
  against the final headers (`data/types/verify_p6.tsv`). 914 sources are in both the phase-5 and the phase-6 set, 194 are new; 58 phase-5
  conversions are not reproduced (54 because their cluster has no header after the re-clustering, 3 revert, 1 baseline) - they stay valid in
  `conv_p5/` with `conv_p5/hdr/`, so the union of trusted conversions is **1,166 sources**.

### Next (phase 7)
- Re-run typescan with the new genparam row (R:8001e6fc) and the fi6 verdicts as forced splits; then re-check the Activity family
  (ActivityRec + act1.h `Activity`/`Owner`): Owner looks like Character (x310 pointer, flag bytes 0x233..0x240) - anchor it and name its fields
  from act1.h members where they are real names (speed, state, t1..t4, f233...).
- Split element/container over-merges (the 72 partial headers with disagreeing struct sizes): a struct joined to another only through
  an array-element or nested-member edge whose sizes disagree should stay its own cluster (T_80194d78 O vs E, PadSet, T_sda_m7f78 V3/V4).
- Raw offsets named fell 1,927 -> 1,826 and 58 phase-5 conversions lost their header: rank clusters by raw-offset users too, or keep
  phase-5 anchors (T_80031130 etc.) in NAMES so their headers survive re-ranking.
- Function-like macro expansion (RING_POST) in typescan's preprocessor, so ring users vote; the 7 'xNN is not a member' leftovers
  (typestruct renames a member that a second, unparsed struct also owns).
- 6 undecided fi pairs: Xbox twins / hand reading.

## Phase 7 ([TYPES7], 2026-10-31)

Pipeline: `typepins.py` -> `typescan.py` -> `typepipe.py --jobs 4 --from hdr` (hdr is now `--top 300`) -> retry
`typestruct.py --jobs 4 --sizechk --only <reverted>` -> `typestruct.py --report` -> `typeverify.py src/match/types/conv data/types/verify_p7.tsv`
(PYTHONHASHSEED=0 throughout). **Trusted baseline kept**: the 1,108 phase-6 conversions are archived in `src/match/types/conv_p6/` with
the 203 headers they verify against in `conv_p6/hdr/`; data snapshot `data/types/p6/` (+ phase-6 scripts as `*_p6.py.bak`), logs
`conv_p6.tsv`, `struct_conv_p6.tsv`, `headers_p6.json`. 5 stale phase-6 headers no longer generated (none included by phase-7 files)
are in `data/types/p7tmp/stale_hdr/`. No recorded exact, no original source and no protected local header (act1.h, act1a.h,
act1h.h, ringm.h) was changed; no recorded exact includes `game/` headers (checked over all match_db sources).

### Bugs fixed
- **Exported ranks**: phase 6 wrote 200 headers but `access.json` and `snode_rank` only carried ranks of the top 100, so headers
  101-200 were never used by typeconv/typestruct (and got no access types). Now one rank set (top `--export 300` + pinned clusters)
  feeds clusters.json, keys.json, access.json and snode_rank.
- **Backspace characters in typescan regexes**: 6 patterns had a literal `\x08` where `\b` was meant (an earlier non-raw heredoc
  edit): `\breturn` (no `ret` edges at all in phases 3-6; now 1,310), `\b(const|struct|...)\b` in alias `->` resolution, the Ghidra
  float-first parameter check, `\bFUN_` normalisation, the entry-function test. Fixed; never patch these files through a shell string.
- Calls to init-section helpers below the game range (`fn_8000540c` etc., memset/memcpy-like) are untyped now: one of them glued
  PadSet's `Pad` (0xc) to the 0x2d34 container global D_803c2e54.

### New rules
- **Pins** (`typepins.py` -> `data/types/pins.tsv`, 195 rows): every earlier T_ header (phase 6 first, then phase 5) with the k0 anchor
  key that produced its name. typescan exports a pinned cluster even below the cut (9 this run); typehdr names it as before (181 kept,
  8 pins landed in an already named cluster). 28 of the 58 phase-5 conversions phase 6 lost are reproduced.
- **By-value size caps** (`BYVAL`, `--nobyval`): a complete private struct used as a nested member, array element or in sizeof() has its
  real size in the code, so its S-key gets that size as a cap (1,524 caps). Element types no longer merge into their containers:
  PadSet is now proven 0xc (9 structs agree), T_80193aec 0xc, T_80194d78 0x1f50. T_sda_m7f78 (V3/V4/O/E) still mixes, through hard
  edges made before the caps (7 clusters already over cap after hard edges).
- **Forced splits** (`--nosplit`): the 8 fi6 `different-class` pairs never join (64 call edges refused).

### Results
- 7,253 exact game sources; 10,760 clusters (661 with >= 2 sources); Character #1 357 sources, still capped at 0xea0.
- 309 cluster headers + EntityBase + 2 evidence-only = 312 files in src/include/game; **79 with a proven size** (phase 6: 26).
- typeconv: 687 EXACT (phase 6: 482), 3 reverted, 13 baselines not exact. typestruct: 767 EXACT + 7 in the --sizechk retry, 56 still revert.
- **Coverage: 1,455 / 7,253 exact game sources use shared headers (phase 6: 1,108); raw byte-offset accesses 11,227 left of 14,021
  (2,794 named; phase 6: 1,826); private struct definitions 7,221 left of 7,755.** All 1,455 re-verified EXACT against the final headers
  (`data/types/verify_p7.tsv`). 1,071 are also in phase 6, 384 new; 37 phase-6 conversions are not reproduced (21 revert, 16 no longer
  have a candidate) and stay valid in `conv_p6/` + `conv_p6/hdr/`. Union of trusted conversions (p5, p6, p7): **1,522 sources**.
- Owner (act1.h) is Character: `Activity::owner` (F:H:..:Activity:8) lies in cluster #1. act1.h member names (t1..t4, state, speed) are
  a helper's guesses, not evidence, so they were not copied into Character.h.

### What a PC port still needs from the type work
- **Coverage**: 1,455 of 7,253 exact game sources (20 %) use shared headers, 1,522 counting earlier trusted sets. 1,623 sources have no
  struct and no raw offset at all (nothing to type), so 26 % of the sources that do need types are on shared headers. 20 % of raw byte
  offsets are named members; 93 % of private struct definitions are still private.
- **Top missing families**: 3,791 uncovered sources use only singleton clusters (their private struct / pointer reaches no other source:
  needs linking evidence, e.g. call-site prototypes or Xbox twins). Headers with the most uncovered users (conversion failed or nothing
  mapped): T_800f6e64 47, Character 45, T_gA 21, T_800b9cf8 20, T_gP 20, T_gB 18, T_803319f0 15. Named modules with the most uncovered
  sources: fe_menu.cpp 67, entity_manager_load_pass_one.cpp 44 (most sources have no module tag).
- **64-bit**: 194 of 309 headers hold pointers (616 pointer fields; 5,684 of 11,989 private structs have pointer members). Those
  layouts change with 8-byte pointers. Most pointer-heavy: Character (39 pointer fields, 0xea0), T_80045c2c 23, T_80056358 22,
  T_8002a10c 14, T_8004965c 12, T_g_player 12, T_80449aa0 10, ActiveCharacters 8, T_8038d280 7 (0xa4). Only 37 of them have a proven
  size, so only those can be checked for a 64-bit relayout now. Every `u32`/`s32` union member that is also read as a pointer
  (`.w` next to `.p`), and every hard-coded stride/size (0xea0, 0x30 slots), must become sizeof/offsetof first.

### Next (phase 8)
- T_sda_m7f78 and the 7 clusters over their cap after hard edges: guard hard edges with the by-value caps too (a struct-typed parameter
  whose cluster already has a smaller by-value cap joins softly).
- 56 struct reverts (struct_conv.tsv) and T_800f6e64 (47 uncovered users, header of 5 offsets): diff one converted vs original.
- Singleton sources (3,791): link through call-site prototypes (`extern void fn_X(T *)` declarations are not parsed as keys yet).
- Function-like macro expansion (RING_POST); 6 undecided fi pairs; anchor names for the top unnamed T_ headers.
- 64-bit: list every header field read both as pointer and as int, and give the sized pointer headers a port-side layout check.

## Phase 8 ([TYPES8], 2026-10-31)

Pipeline (one command): `typepins.py` -> `typescan.py` -> `typepipe.py --jobs 4 --from hdr --verify data/types/verify_p8.tsv`. typepipe now
also runs `retry` (typestruct --sizechk --only <addresses whose last struct_conv row is reverted>), `report`, `verify` (typeverify over
src/match/types/conv) and `port` (typeport.py --compile) - no manual steps left. New: `typesizes2.py` (before typehdr), `typeport.py`.
**Trusted baseline kept**: the 1,455 phase-7 conversions are archived in `src/match/types/conv_p7/` with the headers they verify against in
`conv_p7/hdr/`; data snapshot `data/types/p7/` (+ phase-7 scripts as `*_p7.py.bak`), logs `conv_p7.tsv`, `struct_conv_p7.tsv`,
`headers_p7.json`. Scratch (the live phase-7 conv dir, aborted partial runs, 10 stale headers no longer generated, none included by
phase-8 files) is in `data/types/p8tmp/`. No recorded exact, no original source and no protected local header (act1.h, act1a.h, act1h.h,
ringm.h) was changed; still no recorded exact includes a `game/` header (checked over all 7,260 exact game sources).

### typescan.py
- **Hard edges under the caps** (`--nohardcap` = phase-7 behaviour): struct <-> parameter/global/local edges are collected during the scan
  (`hu()`, `HARDL`) and joined in main() after the size caps are known; a join that would push a capped cluster past its by-value / ctor
  cap becomes a guarded soft edge `hard`. 5,501 joined, 12 demoted (84 later refused by the cap); 0 clusters over their cap after hard
  edges (phase 7: 7).
- **Prototype edges** (`--noproto`): `void fn_X(struct T *, int);` declarations give the soft edge S:<src>:T ~ P:X:k (guarded; refused ones
  feed the generic-param detection like call edges). 3,551 found, 2,200 accepted; 7 new generic params (98 now).
- **Function-like macros** (`--nofmac`): preprocess() records `#define NAME(args) body` and `expand_fmacros()` substitutes them (args, `##`,
  `#x`; 3 passes). Sources with a `#define X(` are preprocessed even without a local include. 347 sources expanded (RING_POST users now
  vote: Snd cluster 38 -> 54 sources). Accesses that exist only inside an expansion vote but are not put in access.json (typeconv cannot
  rewrite macro text).
- Result: 7,260 exact game sources, 10,435 clusters (730 with >= 2 sources; p7 661); Character #1 392 sources (p7 357), still 0xea0.

### typehdr.py
- **Case-insensitive names** (bug since phase 7): pins `T_gA` and `T_ga` wrote `T_gA.h` and `T_ga.h`, the same file on Windows, so `T_gA.h`
  held `typedef struct T_ga` and every T_gA includer failed ("';' expected": 18 of the 56 phase-7 struct reverts). A pin or name that equals
  an earlier one ignoring case now gets `_<rank>` (`T_ga_241`). All 18 convert byte-exact now (--sizechk retry).
- **Size evidence (e)**: `typesizes2.py` -> `data/types/psizes.tsv` (169 keys): `li r3,SIZE; bl alloc; [bl ctor]; stw rR,d(rB)` with the
  allocation result stored into an sda global (GP:sda_m<d>), a lis global (GP:D_<addr>) or a field of the function's first parameter
  (F:P:<fn>:0:<d>). Accepted when one size, every complete private struct of the cluster fits and the field extent is >= half the size
  (else a buffer/array). 4 headers sized by it (T_80150134 0x10, T_sda_m62a8 0x100, T_sda_m72d4 0x8, T_sda_m69c0 0x228).
- 343 cluster headers (top 300 + 43 pinned) + EntityBase + 2 evidence-only = 346 files; **96 with a proven size** (p7 79).

### Results
- typeconv: 699 EXACT (p7 687), 3 reverted, 13 baselines not exact. typestruct: 851 EXACT in the main pass + 36 in the --sizechk retry =
  **887 sources with private structs on shared headers** (p7 774); 73 still revert (struct_conv.tsv).
- **Coverage: 1,579 / 7,260 exact game sources use shared headers (p7 1,455 / 7,253); raw byte-offset accesses 11,205 left of 14,023
  (2,818 named; p7 2,794); private struct definitions 7,098 left of 7,789 (691 converted; p7 534).** All 1,579 re-verified EXACT against the
  final headers (`data/types/verify_p8.tsv`). 1,429 are also in phase 7, 150 new; 26 phase-7 conversions are not reproduced (12 revert,
  14 no candidate now) and stay valid in `conv_p7/` + `conv_p7/hdr/`. Union of trusted conversions (p5, p6, p7, p8): **1,650 sources**.
- Revert causes left (73): codegen differences with the same opcodes (eq 86-97 %: T_80194d78 container/element x2, T_g_head x2,
  T_803c2e54, T_8022d788 - a source without `ctx.h` gets it added by the conversion, a suspect for these), member leftovers
  `'xNN' is not a struct/union/class member` (~15: a second private struct owns the same member name), `undefined identifier 'b'` (5,
  T_8006e0ac / T_8006d630_205: a bit-field helper name), ActiveCharacters+Character expression syntax errors (3).
- T_800f6e64 (47 uncovered users) is not a conversion bug: the 47 sources are `src/match/A/stl/` template clones (vector-destroy loops)
  whose element type `struct E : B { virtual ... }` has a base and a vtable, which typestruct never converts. In the port they are one
  template, not 47 headers.

### What a PC port still needs from the type work (phase-8 numbers; `typeport.py` -> `data/types/port64.tsv`, `ptrint.tsv`)
- **Coverage**: 1,579 of 7,260 exact game sources (22 %) use shared headers, 1,650 counting earlier trusted sets. 1,623 sources have nothing
  to type, so **28 %** of the 5,637 sources that need types are on shared headers (p7 26 %). 20 % of raw byte offsets are named members;
  91 % of private struct definitions are still private. 3,660 unconverted sources still use only singleton / unexported clusters (p7 3,791).
  Headers with the most unconverted users: Character 68, T_800f6e64 47 (stl clones, see above), T_803319f0 16, T_80150134 14,
  T_8020f3f0 10. Named modules: fe_menu.cpp 67, entity_manager_load_pass_one.cpp 45 (3,793 have no module tag).
- **Pointer-holding headers**: 204 of 343 headers hold pointers (612 pointer fields); **40 of them have a proven size** (p7 37). The other 164
  are partial because their private structs are prefixes of different lengths (each source declares up to the last field it uses: 130
  "private struct sizes disagree"), which proves nothing about the tail. Only compiled-code evidence can size them (ctor/alloc sizes,
  array strides, by-value use). Biggest: Character 392 users 0xea0 (39 pointer fields, 21 read also as int; 64-bit forecast 0xf88),
  EntityManager 119 partial (>= 0x3f50), T_80150134 54 0x10, T_80049794 53 partial, ObjOwner8 38, ActiveCharacters 37 (8 pointers, 6 ptr+int).
- **Layout check**: `src/match/types/port/layout_check.c` (typeport.py) asserts sizeof and every named member offset of the 96 sized headers
  (748 checks); `--compile` builds it with MWCC 2.7: **all hold**. The same file is the 32-bit check for a PC build; port64.tsv gives the
  forecast 64-bit size and how many members move.
- **64-bit blockers**: 155 header fields in 87 headers are read both as a pointer and as a 4-byte int (`ptrint.tsv`): each must become a real
  pointer (or uintptr_t) member. 389 hard-coded size literals of sized types (`* 0xea0`, `/ 0xa4` ...) in 148 exact sources, and 70 DOL
  allocation sites with a literal size for 13 headers (sizes.tsv + psizes.tsv), must become sizeof(T).

### Next (phase 9)
- Size the 164 partial pointer headers from code: array strides (`mulli`/`addi rX,rX,N` walks over a cluster's G: global or pointer),
  `memset/memcpy(p, 0, N)` of a whole object in its init function, more allocation patterns (alloc result passed to an init function that
  is not a ctor; `new T[n]` via __construct_new_array).
- Character's 68 unconverted users and the 73 struct reverts: test the `ctx.h`-added-by-the-conversion suspect on T_g_head 8008042c (same
  opcodes, eq 94 %); fix the `'xNN' is not a member` leftovers (rename only members of the struct the chain resolves to).
- C++ classes with bases/virtuals (stl clones, Activity family): a header form for them (struct with vptr member + base macro), so
  typestruct can retype them.
- Singleton sources (3,660): Xbox twins for linking; per-module headers for fe_menu.cpp / entity_manager_load_pass_one.cpp.
- 64-bit: turn ptrint.tsv fields into pointer members where every int use is a copy or null test; replace the 389 size literals with sizeof
  in a port branch (never in the recorded exacts).

## Phase 9 ([TYPES9], 2026-10-31)

Pipeline: `typepins.py` (now pins phase 8 first) -> `typesizes3.py` (new) -> `typescan.py` -> `typepipe.py --jobs 4 --from hdr --verify
data/types/verify_p9.tsv` -> `typesizeof.py --jobs 4` (new). Drivers: `typerun9.py` / `typerun9b.py` (hidden through typebg.py).
**Trusted baseline kept**: the 1,579 phase-8 conversions are archived in `src/match/types/conv_p8/` with the 346 headers they verify against
in `conv_p8/hdr/` (`typearch9.py`, copies only); data snapshot `data/types/p8/` (+ phase-8 scripts as `*_p8.py.bak`), logs `conv_p8.tsv`,
`struct_conv_p8.tsv`, `headers_p8.json`. Scratch: `data/types/p9tmp/` (live phase-8 conv dir `conv_p8live`, the first phase-9 pass
`conv_p9a` + its logs). No recorded exact, no original source and no protected local header (act1.h, act1a.h, act1h.h, ringm.h) was
changed; still no recorded exact includes a `game/` header (checked over all 7,269 exact game sources).

### Size evidence from code (typesizes3.py -> data/types/xsizes.tsv)
- `carr`: `__construct_array`-like calls (r4 = ctor address, r5 = dtor or 0, r6 = literal element size): the ctor's `this` is stepped by exactly
  that size -> P:<ctor>:0 (and the dtor). 84 rows; Character 0xea0 (8003fa74 / dtor 8004036c) comes out again, which validates the scan.
  typescan uses them as size caps (`[TYPES9] construct_array caps`, `--noxcap`).
- `memset`: `memset(base, 0, N)` (fn_8000540c; fn_800054f4 is memmove) on param 0 / an sda or lis global / a pointer loaded from sda (10 rows).
- `stride` / `inc`: `mulli rX,rI,N; add rY,rB,rX` with rB loaded from a param-0 field or an sda pointer, and loop steps `addi rP,rP,N` (160 rows).
- typehdr `proven_sizes()` evidence (f): only for clusters no other rule sized; one size per cluster; carr needs every complete private struct to
  fit; stride/inc/memset need every complete private struct to have **exactly** that size (first pass: a stride 0x2c sized T_sda_m733c_214,
  but exact sources step the same pointer as a 0x20 struct - the mulli indexed an array inside the object - and 8008ae50 / 8008bbfc
  reverted; rule tightened, both convert again). `--noxsizes` disables.
- Result: **only 2 new proven sizes** (T_8034ff18 0x18c, T_8004036c 0xea0 - a dtor-side cluster of Character that is not joined to #1).
  Of 253 keys only 10 fall in exported clusters: most ctors/fields with code sizes have no exact user in the top 343. 98 sized headers
  (p8 96; 2 of the old psizes ones fell back to partial after re-ranking).

### Results
- 7,269 exact game sources, 10,471 clusters (730 with >= 2 sources); Character #1 395 sources, 0xea0. 343 cluster headers + EntityBase +
  2 evidence-only = 346 files.
- typeconv: 695 EXACT (p8 699), 3 reverted, 13 baselines not exact. typestruct: 853 EXACT + 36 in the --sizechk retry = **889** (p8 887);
  75 still revert.
- **Coverage: 1,577 / 7,269 exact game sources use shared headers (p8 1,579 / 7,260); raw byte-offset accesses 11,214 left of 14,026
  (2,812 named); private struct definitions 7,122 left of 7,819 (697 converted; p8 691).** All 1,577 re-verified EXACT against the final
  headers (`data/types/verify_p9.tsv`). 1,573 are also in phase 8, 4 new; 6 phase-8 conversions have no candidate now (their cluster lost
  its header in the re-ranking) and stay valid in `conv_p8/` + `conv_p8/hdr/`. Union of trusted conversions (p5 .. p9): **1,654 sources**.
  Clustering is at a plateau: the phase-9 gains are on the port side, not in coverage.
- The T_g_head reverts (8008042c ..) are **not** the `ctx.h` the conversion adds: the source walks `N *` (0xc) with `n + 1`; on a larger
  partial header the stride changes ([FP-TYPES9]). Pointer arithmetic on a retyped struct needs the same size guard as by-value use.

### PC-port numbers (phase 9; `typeport.py` -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; `typesizeof.py` -> sizeof.tsv)
- **Coverage**: 1,577 of 7,269 exact game sources (22 %) on shared headers, 1,654 counting earlier trusted sets; with the 1,623 sources that
  have nothing to type (p8 count), **28 %** of the ~5,650 sources that need types are on shared headers (unchanged from p8).
- **Pointer-holding headers**: 203 of 343 hold pointers (618 pointer fields); 40 of them have a proven size (unchanged). Biggest partial
  ones: EntityManager 120 users (>= 0x3f64), ObjOwner8 38, ActiveCharacters 37 (>= 0x4f0, 8 pointers), T_803319f0 37,
  T_80150134_66 36, T_sda_m6c50 34, T_80141e30 32, ActorCfg 29, PropTable 29, T_80194d78 29.
- **Pointer-vs-int fields** (ptrint.tsv now has a verdict per field, from every int-typed use in the exact sources: raw accesses and private
  struct members, kinds null / eq / copy / arg / offs / arith): of 155 fields in 87 headers **117 are `pointer`** (every int use is a copy, a
  null or equality test, a whole call argument or a byte/element offset `X + 0x310`, `X + i * 0xc`: the member can simply become a pointer),
  **21 `review`** (arithmetic or an ordered compare on the value: Character+0xbc, EntityManager +0xc/0x38/0x3c, T_80150134 +0/+4,
  ActiveCharacters +0x4c4/0x4c8, T_8006d630 +0x6c used as a loop count, ...: either uintptr_t or two classes merged in one cluster),
  17 `unseen` (int vote from a declaration or macro only). Character: 20 of its 21 ptr+int fields are `pointer`.
- **Size literals**: phase 8's "389" counted each value once per header of that size; there are **313 occurrences** of sized-header values in
  multiply/divide/step contexts in 178 sources, and only **9 are in sources that use that header's cluster** (sizelits.tsv column 5). 108 are
  distinctive values (>= 0x80, not a power of 2: 0xa4 x57 = T_8038d280, 0x98 x16, 0x94 x14, 0x84 x12, 0xea0 x9 = every Character pool
  walk), 205 are small/common values (0x1c, 0x20, 0x40 ...) that are mostly not sizes of the type. Port branch: `typesizeof.py` rewrites
  the literal to `(int)sizeof(T)` in converted sources that include T and re-verifies: **7 sources byte-exact** with sizeof
  (`src/match/types/port/sizeof/`: the Character pool walkers 8005c168/8005c25c/8005c9d0/8005cf8c, T_8038d280 8018f9b0/8022d080,
  80277568); the others either do not include the header or the literal is in an unconverted source.
- **Allocation sites** (allocs.tsv: ctor rows, stored allocations, construct_array): 63 key rows / 72 DOL sites for 15 headers; 23 rows already
  equal the header size (port form `sizeof(T)`), 40 have a partial header or another size (derived class / buffer).
- Layout check: `layout_check.c` 98 sized headers, **780 checks, all hold** under MWCC 2.7.

### Next (phase 10)
- typestruct: guard pointer arithmetic like by-value use (a private `T *p` used with `p + n`, `p++`, `p[i]`, `--p` keeps its struct unless the
  header size equals the private size) - fixes T_g_head x2 and likely the T_80194d78 container/element reverts; then retry the 75 reverts.
- Make the code size evidence reach clusters: export clusters that hold a carr/stride key (pin them like the phase pins) or map xsizes keys
  through the full union-find, not only keys.json (243 of 253 rows are unused now).
- The 21 `review` ptrint fields: hand-read each (sample site in ptrint.tsv column 8); EntityManager +0xc/+0x38/+0x3c look like an index
  table base used with `* 4` (pointer to int array) - give them a typed pointer member.
- typesizeof: also convert the literal in sources whose base pointer is a raw `char *` into a header type first (typeconv on the pool
  walkers' `E *` locals), and take allocation sites (allocs.tsv) into the port branch as `new T` / `sizeof(T)`.
- 1,623 + 3,660 singleton sources still dominate coverage: Xbox twins for linking; per-module headers for fe_menu.cpp /
  entity_manager_load_pass_one.cpp; C++ classes with bases/virtuals (stl clones, Activity family) need a header form.

## Phase 10 ([TYPES10], 2026-11-04)

Pipeline (one hidden driver, `typerun10.py` through typebg.py): copy phase-9 `ptrint.tsv` -> `data/types/ptrfix.tsv`, then `typepins.py`
(phase 9 pinned first) -> `typesizes3.py` -> `typescan.py` -> `typepipe.py --from hdr --jobs 3 --verify data/types/verify_p10.tsv` ->
`typesizeof.py --jobs 3`; logs `pipe10_*.log`, `run10_steps.log` (~87 min, scan 5 min, conv 24 min, struct 31 min, verify 23 min).
**Trusted baseline kept**: the 1,577 phase-9 conversions are archived in `src/match/types/conv_p9/` with the 348 headers they verify against in
`conv_p9/hdr/` (`typearch10.py`, copies only); data snapshot `data/types/p9/` (+ phase-9 scripts as `*_p9.py.bak`, phase-9 port/sizeof as
`p9/port_sizeof/`), logs `conv_p9.tsv`, `struct_conv_p9.tsv`, `headers_p9.json`. Scratch: `data/types/p10tmp/` (live phase-9 conv dir
`conv_p9live`, its logs, the phase-9 port/sizeof). No recorded exact, no original source and no protected local header (act1.h, act1a.h,
act1h.h, ringm.h; mtimes unchanged since Oct 30 / Oct 14) was changed; still no recorded exact includes a `game/` header (all 7,310 checked).

### Changes
- **ptrfix** (typehdr `load_ptrfix`, `--noptrfix`): fields whose previous ptrint verdict is `pointer` are declared as pointers even when
  int votes outweigh pointer votes (`void *`, or `struct X *` when the pointee cluster has a header): **52 plain s32/u32 fields + 1 union word**
  (Character x100, carried_object 0x2d0, x564 `char *`, ...). The conversions cast the int uses, so nothing moves: all verify EXACT.
- **Code-size clusters exported** (typescan `--noxexp`): every cluster holding a key from xsizes.tsv / psizes.tsv / sizes.tsv with >= 1 exact
  user is exported beyond the top 300 (148 clusters), and typehdr writes a T_ header for each exported cluster. Exported 498 (300 + 50 pinned
  + 148); headers **249 with a proven size (p9 98)**: ctor size 104, construct_array 36 (+ 7 stride/memset), stored allocation 17, private
  struct agreement the rest. Most new ones are small classes with 1-3 users (the fe_menu 800f7xxx-800fdxxx widget family, one ctor each).
- **typestruct pointer-arithmetic guard** (`--noparith`, only in the `--sizechk` retry): a private `T *p` used with `p + n`, `p++`, `--p`,
  `p[i]`, `p += n` keeps its struct when the header size differs (same rule as by-value use). Retry: 38 EXACT, 65 still revert.
- **typesizeof raw pass** (`--noraw`): sources pass 1 cannot reach (unconverted, or not including the header) get `#include "game/T.h"` after
  ctx.h and the literal -> sizeof when (a) sizelits.tsv says the source uses that cluster (`user`), (b) the value is distinctive (>= 0x80,
  not a power of 2) and only one sized header has it (`distinct`: a guess, labelled in the file comment), or (c) allocs.tsv has an allocation
  of exactly that header's size in the function (`alloc`: the literal as a whole call argument -> `sizeof(T)`). Re-verified with fptry.
- typeport: ptrint.tsv column 9 = current header member type (ptr / int / none), and a verdict x type count.

### Results
- 7,310 exact game sources, 10,575 clusters (734 with >= 2 sources); Character #1 415 users, 0xea0. 498 cluster headers + EntityBase +
  2 evidence-only = 501 files (+6 stale earlier ones in src/include/game, unused).
- typeconv: 759 EXACT (p9 695), 3 reverted, 16 baselines not exact. typestruct: 996 EXACT in the main pass + 38 in the retry; 83 sources
  still revert (last row): 54 `'xNN' is not a struct/union/class member`, 24 `undefined identifier`, the rest codegen (eq 7-98 %).
- **Coverage: 1,747 / 7,310 exact game sources use shared headers (p9 1,577); raw byte-offset accesses 10,705 left of 14,029 (3,324 named;
  p9 2,812); private struct definitions 7,160 left of 7,978 (818 converted; p9 697).** All 1,747 re-verified EXACT against the final headers
  (`verify_p10.tsv`). 1,567 also in phase 9, 180 new; 10 phase-9 conversions are not reproduced (6 no candidate, 4 revert) and stay valid in
  `conv_p9/` + `conv_p9/hdr/`. Union of trusted conversions (p5 .. p10): **1,828 sources**.

### PC-port numbers (phase 10; typeport.py -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof.py -> sizeof.tsv)
- **Coverage**: 1,747 of 7,310 (24 %) on shared headers, 1,828 counting earlier trusted sets; with the 1,623 sources that have nothing to type,
  **31 %** of the ~5,690 sources that need types are on shared headers (p9 28 %).
- **Pointer-holding headers**: 304 of 498 hold pointers (819 pointer fields); **134 of them have a proven size (p9 40)**. Biggest partial
  ones: EntityManager 121 users (>= 0x3f6c), T_803319f0 95 (>= 0xb94, merged larger this run), T_80023978 44, T_80150134_66 40,
  ActivityRec 38, ObjOwner8 38, ActiveCharacters 37 (>= 0x508, 11 pointers), T_sda_m6c50 36, T_80141e30 32, PropTable 31.
- **Pointer-vs-int fields**: 166 fields in 86 headers; verdict `pointer` 124 of which **114 are now pointer members** (p9: 62 of 117), 10 still
  int (7 in T_803319f0, whose cluster grew this run so they were not in the phase-9 list; T_8004965c 0x38/0x40 are floats `grav_y`/x40 that
  are also read as pointers - two classes in one cluster, really `review`); `review` 25 (8 already pointers), `unseen` 17.
  Review samples: EntityManager +0xc is an int-array base (`*(s32 *)(xc + x38 * 4)`), +0x38/+0x3c are added to other fields' values (index or
  byte-offset bases), Character +0xbc only `o->xbc = 0`, ActiveCharacters +0x4c4/+0x4c8 a list head (`x4c8 = &x4c4`): typed by hand next.
- **Size literals**: 467 occurrences of sized-header values in multiply/divide/step contexts (more sized headers now), 10 in sources that use
  the cluster. Port branch `src/match/types/port/sizeof/`: **96 sources byte-exact with 181 literals as sizeof (p9 7)**: pass 1 8, raw pass 88
  (57 `distinct` - e.g. 0x94 T_80044474 in the fe_menu widget family, 0x98 T_803a314c, 0xa4 T_8038d280 -, 29 `alloc`, 2 `user`); 1 revert.
- **Allocation sites**: allocs.tsv 328 sites for 159 headers (p9 72 / 15), 29 sources already carry `sizeof(T)` at the allocation in the
  port branch.
- Layout check: `layout_check.c` **249 sized headers, 1,902 checks, all hold** under MWCC 2.7.

### Next (phase 11)
- Iterate ptrfix: copy this run's ptrint.tsv to ptrfix.tsv and rerun (the 7 T_803319f0 fields); hand-type the 25 `review` fields
  (EntityManager +0xc `s32 *`, ActiveCharacters +0x4c4/+0x4c8 list node, T_80150134 +0/+4 id/handle) through a small override table in typehdr.
- The 54 `'xNN' is not a member` struct reverts: the renamed chain resolves to a second private struct (typestruct TY.of on casts) - rename
  only members of the struct the chain resolves to; 24 `undefined identifier` (bit-field helper names).
- `distinct` sizeof rows are guesses: confirm each with the cluster (does the source walk a pointer of that cluster?) before a port uses them;
  promote confirmed ones to `user`.
- Size the remaining 170 partial pointer headers: EntityManager (>= 0x3f6c) and ActiveCharacters have init functions - memset / ctor sizes
  from their creators; T_803319f0 grew to 0xb94 by a join this run, check it is still one class.
- Coverage is still dominated by 1,623 + ~3,500 singleton sources: Xbox twins for linking, per-module headers (fe_menu.cpp now has a header
  family through the widget ctors), a header form for C++ classes with bases/virtuals.

## Phase 11 ([TYPES11], 2026-11-04)

Pipeline (one hidden driver, `typerun11.py` through typebg.py, jobs 2): ptrfix.tsv = phase-10 ptrfix rows + phase-10 ptrint `pointer` rows,
then `typepins.py` (phase 10 pinned first) -> `typesizes3.py` -> `typescan.py` -> `typepipe.py --from hdr --jobs 2 --verify
data/types/verify_p11.tsv` -> `typesizeof.py --jobs 2` -> `typesizeok.py` (new); logs `pipe11_*.log`, `run11_steps.log` (~88 min: scan 46 s,
conv 33 min, struct 20 min, verify ~30 min). **Trusted baseline kept**: the 1,747 phase-10 conversions are archived in
`src/match/types/conv_p10/` with the 507 headers they verify against in `conv_p10/hdr/` (`typearch11.py`, copies only); data snapshot
`data/types/p10/` (+ phase-10 scripts as `*_p10.py.bak`; typestruct's bak already has the phase-11 change, `--noscoped` reproduces phase 10),
logs `conv_p10.tsv`, `struct_conv_p10.tsv`, `headers_p10.json`. Scratch: `data/types/p11tmp/` (live phase-10 conv dir `conv_p10live`, its logs,
port/sizeof, sizeof.tsv, ptrfix_p10.tsv). No recorded exact, no original source and no protected local header (act1.h, act1a.h, act1h.h,
ringm.h; mtimes still Oct 14 / Oct 30) was changed; still no recorded exact includes a `game/` header (all 7,340 checked).

### Changes
- **typestruct scoped resolution** (`--noscoped`): a variable name declared with different struct types in different functions
  (`V3 *d` in one inline, `V4 *d` in the next; `V4 a` / `T *a`; `Box1 *b` with a member `b`) was ambiguous, so its member accesses stayed
  unrenamed -> "'x' is not a member". `Types.scoped` now takes the last declaration of the name inside the top-level item (function header +
  body) holding the access. Plus: variables of an anonymous non-typedef struct (`struct { V3 v; float pad[4]; } dd;`) are never renamed by
  the unique-owner fallback (8008b0ac `dd.v` -> `dd.x0`). Retest on the 83 phase-10 reverts before the run: 30 EXACT in the main pass.
- **PTRHAND** (typehdr): hand verdicts for `review` fields. EntityManager +0xc (read as `(struct B12 **)xc`[i] and as `xc + x38 * 4`) is now a
  pointer member (`char *xc`); ActiveCharacters +0x4c4/+0x4c8 and T_80150134 +4 were already pointers; EntityManager +0x38/+0x3c (bases
  added to other values), Character +0xbc `progress` and T_80150134 +0 `id` stay ints (read by hand, not pointers).
- **typesizeok.py** (new; typesizeof `--noconfirm`): confirms a `distinct` sizeof guess when the source touches T's cluster: `stride`
  (xsizes.tsv has that step / stride / construct_array size in the DOL code of this function on a key of T's cluster), `linked` (a key of T's
  cluster occurs in the source: own params, callee args / returns, named globals, via keys.json), `user`; else `unconfirmed`. typesizeof
  labels the evidence `distinct-stride` / `distinct-linked`; `data/types/sizeok.tsv` lists every row.
- `typeerr.py FILE..` (new): prints the full MWCC error log (line + caret) of a conversion attempt (fptry prints only the first error).

### Results
- 7,340 exact game sources, 738 clusters with >= 2 sources; Character #1 430 users, 0xea0. 505 exported cluster headers (300 + 201 pinned +
  4 code-size). typeconv 774 EXACT (p10 759), 3 reverted, 16 baselines not exact. typestruct **1,017 EXACT in the main pass + 42 in the retry =
  1,059 (p10 1,034); 49 still revert (p10 83)**: 37 codegen (eq 78-99 %, mostly size-dependent families: 15 rows of one eq 77.8 % family),
  12 compile fails, of which only **4 "not a member"** (p10 54) and 1 "undefined identifier" (p10 24).
- **Coverage: 1,824 / 7,340 exact game sources use shared headers (p10 1,747); raw byte-offset accesses 10,642 left of 14,030 (3,388 named;
  p10 3,324); private struct definitions 7,213 left of 8,115 (902 converted; p10 818).** All 1,824 re-verified EXACT against the final headers
  (`verify_p11.tsv`; one TIMEOUT under load, 801eae3c, re-run by hand EXACT). 1,742 also in phase 10, 82 new; 5 phase-10 conversions not
  reproduced stay valid in `conv_p10/` + `conv_p10/hdr/`. Union of trusted conversions (p5 .. p11): **1,893 sources**.

### PC-port numbers (phase 11; typeport.py -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof.py -> sizeof.tsv; typesizeok -> sizeok.tsv)
- **Coverage**: 1,824 of 7,340 (25 %) on shared headers, 1,893 counting earlier trusted sets; with the 1,623 sources that have nothing to type,
  **32 %** of the ~5,720 sources that need types are on shared headers (p10 31 %).
- **Pointer-holding headers**: 308 of 505 hold pointers (837 pointer fields); **135 of them have a proven size (p10 134)**; 252 sized headers.
  Biggest partial: EntityManager 122 users (>= 0x3f74), T_803319f0 96 (>= 0xbb4), T_80023978 45, T_80150134_66 40, ActivityRec 38,
  ObjOwner8 38, ActiveCharacters 37 (>= 0x508), T_sda_m6c50 36, PropTable 32, T_80141e30 32. EntityManager is the global D_8035b330 and code
  names D_8035f280 (+0x3f50) directly, i.e. an interior member: the next-symbol gap cannot size it.
- **Pointer-vs-int fields**: 168 fields in 86 headers; verdict `pointer` 126 of which **122 are pointer members (p10 114 of 124)**; the 4 left
  int: Character 0x554, T_80136a54 0xc0 (new this run, become pointers on the next ptrfix pass), T_8004965c 0x38/0x40 (floats also read as
  pointers: two classes in one cluster). `review` 25 (9 pointers incl. EntityManager +0xc by hand), `unseen` 17.
- **Size literals**: 475 occurrences of sized-header values in multiply/divide/step contexts, 10 in sources that use the cluster. Port branch
  `src/match/types/port/sizeof/`: **101 sources byte-exact with 186 literals as sizeof (p10 96 / 181)**, 1 revert. **Of the 60 `distinct`
  guesses 31 are now confirmed (20 `stride` = DOL code evidence on the same cluster, 11 `linked`), 29 stay unconfirmed** (sizeok.tsv): a port
  should use only confirmed rows.
- **Allocation sites**: allocs.tsv 330 sites for 163 headers.
- Layout check: `layout_check.c` **252 sized headers, 1,913 checks, all hold** under MWCC 2.7.

### Next (phase 12)
- ptrfix again (copy this run's ptrint.tsv: Character 0x554, T_80136a54 0xc0); split T_8004965c (float x38/x40 read as pointers).
- 29 unconfirmed `distinct` sizeof rows: read each source (sizeok.tsv) - Xbox twin or Ghidra for the base pointer - and drop the wrong ones.
- The 37 codegen struct reverts: find the eq 77.8 % family (15 rows) with typeerr/fptry --diff - likely a by-value or stride use the
  size guards miss; the 12 compile fails by hand.
- Size the big partial pointer headers from their creators (EntityManager init memset / ctor, ActiveCharacters, T_803319f0 - check it is one
  class); 173 partial pointer headers remain.
- Coverage: 1,623 + ~3,500 singleton sources - Xbox twins for linking, per-module headers, a header form for C++ classes with bases/virtuals.

## Phase 12 ([TYPES12], 2026-11-05)

Pipeline (hidden driver `typerun12.py` through typebg.py, jobs 2; resumed by `typerun12b.py` after the PC killed typestruct at 751 s
and then refused new processes, 0xC0000142): ptrfix.tsv = phase-11 ptrfix rows + phase-11 ptrint `pointer` rows, then typepins (phase 11
pinned first) -> typesizes3 -> typescan -> `typepipe --from hdr` (resume: `--from struct`; typestruct skips addresses already in
struct_conv.tsv) `--verify data/types/verify_p12.tsv` -> typesizeof -> typesizeok; logs `pipe12_*.log`, `run12_steps.log`, `run12b_bg.log`
(conv 56 min, struct 13 + 18 min, retry 3 min, report 6 min, verify 42 min). **Trusted baseline kept**: the 1,824 phase-11 conversions are
archived in `src/match/types/conv_p11/` with the headers they verify against in `conv_p11/hdr/` (`typearch12.py`, copies only); data
snapshot `data/types/p11/` (+ phase-11 scripts as `*_p11.py.bak`, port/sizeof as `p11/port_sizeof/`), logs `conv_p11.tsv`,
`struct_conv_p11.tsv`, `headers_p11.json`. Scratch: `data/types/p12tmp/`. No recorded exact, no original source and no protected local
header was changed.

### Changes
- **ptrfix again**: Character 0x554 and T_80136a54 0xc0 now pointer members (phase-11 `pointer` verdicts carried into ptrfix.tsv).
- **T_8004965c (float x38/x40 also read as pointers)**: not split; typehdr (`--nopview`) gives EntityBase union words that a family class
  holds as a pointer an extra `void *p;` view (header text only, same 4 bytes under MWCC, never emitted by the converters): 0xc, 0x10,
  0x38 grav_y, 0x40, 0x50 yaw. Cosmetic leftover: x10 / yaw already had `void *w`, so the view is redundant there.
- **typestruct** `--nomemparith`: the `--sizechk` pointer-arithmetic guard also covers a pointer MEMBER of another struct (`m->b1[i]`,
  `o->p++`; 8006d630 family `Box1 *b1`, 12-byte Box1 in a 0x1c header). `--nofwdref`: `struct NM` used before its typedef is renamed to
  the header name, and index groups after `)` / `]` (`(*(E **)(t + 0x2c))[i].f4`, `a[i][j].m`) are renamed.
- **typesizeok** (`--nop12`): new verdicts `pool` (construct_array of that size on T's cluster 0..0x1000 bytes before the function: the
  module's pool creator; all 20 checked by hand), `field` (source touches a header with a `struct T *` member), case-folded `linked`
  symbols, and hand `wrong` rows (5: 8020fadc/8020fed8/802111b0 are ctor-80211430 elements, not T_803a314c; 80243b78/80244250 are
  ctor-80244ef0 elements, not T_80276650). typesizeof leaves a `wrong` literal as a number.
- **Done-file bug fixed**: typerun12.py wrote run12.done even after a failed step, and typepipe.py returned rc 0 / pipe.done after a
  killed step; both now fail (typepipe exits 1), so a resume is never silently skipped.
- Sizing EntityManager (D_8035b330) / ActiveCharacters (D_80358f58) from their creators: no memset or ctor size in the DOL / Ghidra
  (EntityManager is only passed to 8006a8f0 / 8006b4xx methods; interior addresses up to D_8035f280 are named directly), so they stay
  partial.

### Results
- 7,378 exact game sources. typeconv 772 EXACT, 3 reverted, 16 baselines not exact. typestruct **1,057 EXACT (main + retry), 36 still
  revert (p11 49)**: 29 codegen, 7 compile fails (4 "not a member", 1 ambiguous base member, 1 undefined identifier, 1 not a struct);
  **35 baselines not exact** (p11 ~16: probably fptry runs that failed to start while the PC was refusing processes - recheck them with
  `typestruct --only` next phase).
- **Coverage: 1,818 / 7,378 exact game sources use shared headers (p11 1,824 / 7,340); raw byte-offset accesses 10,708 left of 14,035
  (3,327 named); private struct definitions 7,328 left of 8,246 (918 converted; p11 902).** All 1,818 re-verified EXACT against the final
  headers (`verify_p12.tsv`, 1,818 / 1,818). 1,781 also in phase 11, 37 new; the 43 phase-11 conversions not reproduced (mostly the
  baseline failures above) stay valid in `conv_p11/` + `conv_p11/hdr/`. Union of trusted conversions (p5 .. p12): **1,924 sources** (p11 1,893).

### PC-port numbers (phase 12; typeport.py -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof -> sizeof.tsv; typesizeok -> sizeok.tsv)
- **Coverage**: 1,818 of 7,378 (25 %) on shared headers, 1,924 counting earlier trusted sets (~33 % of the ~5,750 sources that need types).
- **Headers**: 507; 311 hold pointers (856 pointer fields); **253 sized, 135 sized with pointers**. Biggest partial: EntityManager 122 users
  (>= 0x3f74), T_803319f0 95 (>= 0xbb4), T_80023978 47, T_sda_m6c50 41, T_80150134_66 40, ActivityRec 39, ObjOwner8 38, ActiveCharacters
  36 (>= 0x508), ActorCfg 32, T_80141e30 32. Character 436 users, 0xea0 (0xfb0 on 64-bit).
- **Pointer-vs-int fields**: 167 in 86 headers; verdict `pointer` 125 of which **121 are pointer members**, 4 still int; `review` 26
  (10 pointers), `unseen` 16.
- **Size literals / port branch** `src/match/types/port/sizeof/`: **99 sources byte-exact (pass 1 8, raw pass 91), 185 literals as sizeof**
  (p11 101 / 186; the 5 `wrong` literals now stay numbers), 1 revert. **Distinct guesses: 54 rows, 53 confirmed (20 pool, 19 stride,
  14 linked), 1 unconfirmed** (800da8b8 T_8038d280 0xa4: its `field` evidence was lost because T_8038d280_91.x0 is no longer typed
  `struct T_8038d280 *` in this run's headers) - p11 29 unconfirmed.
- **Allocation sites**: 373 for 165 headers. Layout check: `layout_check.c` **253 sized headers, 1,920 checks, all hold** under MWCC 2.7.

### Next (phase 13)
- Recheck the 35 struct `baseline-not-exact` rows (`typestruct --only`) on an idle PC; they are likely start failures, not real.
- 800da8b8: restore the T_8038d280_91.x0 `struct T_8038d280 *` member (or a hand `field` row) so the last distinct guess is confirmed.
- 29 codegen struct reverts + 7 compile fails by hand (typeerr / fptry --diff); 4 "not a member" are second-private-struct chains.
- Size EntityManager / ActiveCharacters / T_803319f0 another way: the static-init (__sinit) ctor call and the dtor registered with
  __register_global_object, or the Xbox twin's allocation / bss layout (xbmap); check T_803319f0 (95 users, getter returns) is one class.
- Drop the redundant `void *p` view where the union already has a pointer member (cosmetic).
- Coverage: still ~1,600 + ~3,500 singleton sources - Xbox twins for linking, per-module headers, a header form for C++ classes with
  bases/virtuals.

## Phase 13 ([TYPES13], 2026-11-05)

No full pipeline run this phase (data and headers of phase 12 kept): targeted typestruct runs on top of the phase-12 conversions, then
a coverage report and a full re-verify (`typerun13.py` through typebg.py, jobs 2: `typestruct --report`, `typeverify` over
src/match/types/conv into `data/types/verify_p13.tsv`; logs `pipe13_*.log`, `run13_steps.log`, `run13.done`). **Trusted baseline kept**:
the 1,818 phase-12 conversions are archived in `src/match/types/conv_p12/` with the headers they verify against in `conv_p12/hdr/`
(`typearch13.py`, copies only); data snapshot `data/types/p12/` (+ phase-12 scripts as `*_p12.py.bak`, port/sizeof as
`p12/port_sizeof/`), logs `conv_p12.tsv`, `struct_conv_p12.tsv`, `headers_p12.json`; typestruct before this phase's edit:
`data/types/p12tmp/typestruct_pre13.py.bak`. No recorded exact, no original source and no protected local header was changed.

### Changes
- **The 35 phase-12 `baseline-not-exact` rows rerun** (`typestruct --only <35>`, list in `p12tmp/base35.txt`, log `pipe13_struct35.log`):
  32 were start failures of the busy PC (all 32 now EXACT conversions); 3 are real fptry limits and stay unconverted: 80161df4 and
  8020468c (fptry IndexError: the block's function is not found by name, `nm[0]`), 8009868c (sdachk: 5 bad sda relocs with the
  recorded flags).
- **typestruct `--noanong`**: a member name declared inside an anonymous nested struct (`struct { u8 a : 1, .., e : 1; } f4c6;`) is never
  renamed by the unique-owner fallback (8008c880 `e->f4c6.e` became `x8c` of the outer O; 8012f6c8 the same with `.e` -> `x2c`).
  `anon_names()` collects them.
- **typestruct `--noresv2`**: when a conversion fails to compile with "not a struct/union/class member" / "undefined identifier", it is
  converted again with the RESV guard (`w f h b` are never renamed by the unique-owner fallback) lifted and kept only if that version is
  EXACT (8014b03c macro `CP(d, s)` renamed x/y/z but left `.w`; 80194014 macro `EL(..).b`).
- **typesizeok `--nop13`**: hand `field` rows (HANDFIELD). 800da8b8 T_8038d280 0xa4: Ghidra 800da324 passes `p` to fn_800da8b8 (new
  0xa4-element array at p+0) and p+8 / p+0x10 / p+0x18 to the sibling creators = the T_8038d280_91 layout whose x0 is
  `struct T_8038d280 *`.
- **EntityBase.h**: the redundant `void *p;` views on x10 and yaw (unions that already hold `void *w`) removed by hand; typehdr's pview
  condition already skips such units, so a regenerated header is the same.
- **Sizing ActiveCharacters (D_80358f58)**: its static init (Ghidra block ending at `FUN_802c2f24(&DAT_80358f58, FUN_8005aec4,
  &DAT_80358f4c)` = __register_global_object with dtor 8005aec4) inlines the ctor, which writes up to +0x4cc (D_80359424); accesses reach
  0x508, and the next translation unit's static init (8005eef0) owns D_803594f0, so the size is **0x508 .. 0x598** (not proven). EntityManager
  (D_8035b330) has no registered dtor in the Ghidra export (only method calls), so it stays partial.

### Results
- 32 + 4 = **36 new struct conversions** (the 32 rechecked baselines; 8008c880, 8012f6c8, 8014b03c, 80194014 from the compile fails).
- Struct reverts (last row `reverted`): **32 (p12 36)**. Of these 16 are skipped by the `--sizechk` retry (header size differs from the
  private struct and the source indexes it or uses it by value: the struct correctly stays private), so the **real reverts are 16: 13
  codegen + 3 compile fails** (8019fd78 a padding member `p344` used as data, 801d9d20 ambiguous base member A0::x20, 80249db4 `__typeof__`
  of a cast chain). Codegen pattern found: a header with a scalar where the private struct has an array (`((u32 *)&o->x20)[i]` for
  `o->arr[i]`: 800766cc TextManagerG, 8022d788) changes MWCC addressing; the header needs the array member.
- **Coverage: 1,854 / 7,378 exact game sources use shared headers (p12 1,818); raw byte-offset accesses 10,708 left of 14,035 (3,327
  named); private struct definitions 7,296 left of 8,246 (950 converted; p12 918).** All 1,854 re-verified EXACT against the final headers (`verify_p13.tsv`, 1,854 / 1,854, 35 min).
  1,818 also in phase 12 (none lost), 36 new; 32 of the
  43 phase-11 conversions phase 12 did not reproduce are back. Union of trusted conversions (p5 .. p13): **1,928 sources** (p12 1,924).

### PC-port numbers (phase 13; port / sizeof data of phase 12 except where noted)
- **Coverage**: 1,854 of 7,378 (25 %) on shared headers, 1,928 counting earlier trusted sets (~34 % of the ~5,750 sources that need types).
- **Headers**: 507 (unchanged); 311 hold pointers; 253 sized, 135 sized with pointers. Biggest partial: EntityManager (>= 0x3f74),
  T_803319f0 (>= 0xbb4), ActiveCharacters now bounded 0x508 .. 0x598.
- **Distinct sizeof guesses: 54 rows, all 54 confirmed** (20 pool, 19 stride, 14 linked, 1 field by hand) - p12 53/54.
- Port branch `src/match/types/port/sizeof/`: 99 sources byte-exact with 185 sizeof literals (unchanged). Layout check unchanged (253 sized
  headers, 1,920 checks).

### Next (phase 14)
- Array members in headers: when private structs declare an array at an offset (`u32 arr[n]`, `float timer[20]`), typehdr should emit an
  array member there (or a union with the scalar) so `o->x20[i]` replaces `((u32 *)&o->x20)[i]`; retest 800766cc, 8022d788 and the other
  13 codegen reverts (fptry --diff on `_try2/ADDR_sconv.c`).
- The 3 compile fails by hand (8019fd78 pad member used as data: treat `p<hex>` pads that are accessed as fields; 801d9d20 base-class
  ambiguity; 80249db4 `__typeof__` cast chain).
- fptry: find the function by address when the name lookup fails (80161df4, 8020468c IndexError), so those baselines can be checked.
- ActiveCharacters: decide 0x508 .. 0x598 from the Xbox twin (xbmap) or the TU's other statics between D_80359424 and D_803594f0.
  EntityManager / T_803319f0 still need a creator; check T_803319f0 is one class.
- Full pipeline run (scan -> hdr -> conv -> struct) with the phase-13 typestruct so the new guards apply to every source.
- Coverage: ~1,600 + ~3,500 singleton sources - Xbox twins for linking, per-module headers, C++ classes with bases/virtuals.

## Phase 14 ([TYPES14], 2026-11-05)

Full pipeline run (hidden driver `typerun14.py` through typebg.py, jobs 2): typepins (phase 13 / 12 pinned first) -> typesizes3 ->
`typescan --export 800` -> `typepipe --from hdr --jobs 2 --verify data/types/verify_p14.tsv` (hdr, fi, conv, struct, retry, report,
verify, port) -> typesizeof -> typesizeok; logs `pipe14_*.log`, `pipe_*.log`, `run14_steps.log`, `run14.done` (scan 5 min, conv 40 min,
struct 42 min, retry 3 min, report 5 min, verify 27 min; ~2 h in all). **Trusted baseline kept**: the 1,854 phase-13 conversions are
archived in `src/match/types/conv_p13/` with the headers they verify against in `conv_p13/hdr/` (`typearch14.py`, copies only); data
snapshot `data/types/p13/` (+ phase-13 scripts as `*_p13.py.bak`, pre-edit copies `typehdr/typeconv/typestruct/typeport_pre14.py.bak`),
logs `conv_p13.tsv`, `struct_conv_p13.tsv`, `headers_p13.json`. Scratch: `data/types/p14tmp/` (live phase-13 conv dir `conv_p13live`, its
logs and port/sizeof, test runs `struct_test14*.tsv` / `conv_test14/`, `killed1/` = a first run stopped after 42 conversions to raise the
export). No recorded exact, no original source and no protected local header was changed.

### Changes
- **Typed array members** (typehdr `array_info`, `--noarrtyped`): the element type of every named 1-D array of a private struct mapped
  to a cluster (srcinfo snode_rank + the struct body in the source, typestruct.members) is collected per (offset, size). Where typehdr
  used to emit an opaque `u8 xOFF[N]` for a named array it now emits `E xOFF[n]` (E = portable element type, pointers `void *`/`char *`),
  and (`--noarrabsorb`) an array that overlaps scalar fields replaces them when every overlapped field is element-sized, element-aligned
  and of the same int/float class (arrays of length 1 never absorb). Offset-named private arrays (`u32 x2c[6]`) count too when the element
  is not a byte and every private array at that offset has the same length. This run: 147 clusters with array evidence, **74 free typed
  arrays + 9 absorbing**, 83 array members in the headers. typeconv.member maps an element-sized, element-aligned access inside a typed
  array to `X->a[k]`; typestruct renames a private array of the same element type to the header array **without a cast**
  (`o->slot[i]` -> `o->x60[i]`; the old `((u32 *)&o->x60)[i]` made MWCC add the member offset first instead of folding it into the
  displacement). typeport counts a typed pointer array as 8-byte elements on 64-bit.
- **Own `//@` lines** (typeconv.block_of, `--noblk14`): 73 sources carry their own `//@ ADDR name` line; the converters prepended a
  second one, so fptry compiled an empty first block (the phase-13 IndexError of 80161df4 / 8020468c). Now the text before the first
  `//@` plus this address's block is used. fptry itself prints `NO_FUNCTION in the compiled block` instead of crashing.
- **typestruct `--nopaduse`**: a padding-named array that the code reads as data (8019fd78 `o->p344`) is converted like a named array
  (the struct stays private when the header has no member there; the file's other structs still convert).
- **typestruct `--nomibase`**: a struct used as one of several base classes (`struct O : A0, Sub`) stays private (801d9d20 ambiguous
  `A0::x20` vs `T_80038f24::x20`).
- **Wider export**: typescan `--export 800` (was 300): every cluster with >= 2 exact sources plus pinned ones, **960 exported cluster
  headers** (p13 507). typepins reads phase 13 and 12 first.
- ActiveCharacters size: the Xbox twins (xbmap 8005b004 / 8005bf10 -> 0008f980 / 0008fe60) use the same offsets (0x4a4 .. 0x4c8) but
  are thiscall without a visible object address in the Ghidra text, so the 0x508 .. 0x598 bound is unchanged.

### Results
- 7,397 exact game sources. typeconv **929 EXACT** (p12 772), 3 reverted, 8 baselines not exact, 9 none. typestruct **1,297 EXACT in the
  main pass + 55 in the retry = 1,352** (p12 1,057); **41 still revert** (39 codegen, 2 compile fails: 800e92ec "identifier expected",
  80249db4 `__typeof__` of a cast chain).
- Phase-13 targets: 800766cc (TextManagerG `u32 x20[1]`) and 8022d788 (`u32 x60[20]`, `f32 xb0[20]`) now EXACT through typed arrays;
  also 8012fac0, 8014a67c, 80236178 (array reverts), 8019fd78 (pad used as data), 801d9d20 (multiple bases), 80161df4 and 8020468c
  (own `//@`). The other phase-13 codegen reverts are size-dependent (by-value arrays / strides: the struct correctly stays private) or
  bit-field / struct-array cases (801d72d0, 800724c8).
- **Coverage: 2,269 / 7,397 exact game sources use shared headers (p13 1,854); raw byte-offset accesses 10,279 left of 14,522 (4,243
  named; p13 3,327); private struct definitions 7,085 left of 8,271 (1,186 converted; p13 950).** All 2,269 re-verified EXACT against the
  final headers (`verify_p14.tsv`, 2,269 / 2,269). 1,834 also in phase 13, 435 new; 20 phase-13 conversions are not reproduced (12 struct
  reverts under the re-clustered headers, 8 no candidate) and stay valid in `conv_p13/` + `conv_p13/hdr/`. Union of trusted conversions
  (p5 .. p14): **2,347 sources** (p13 1,928). ~190 converted sources index an `xOFF[k]` member.

### PC-port numbers (phase 14; typeport -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof -> sizeof.tsv; typesizeok -> sizeok.tsv)
- **Coverage**: 2,269 of 7,397 (31 %) on shared headers, 2,347 counting earlier trusted sets (~41 % of the ~5,770 sources that need
  types; p13 ~34 %).
- **Headers**: 960 exported cluster headers (p13 507); 545 hold pointers (1,235 pointer fields); **393 sized (p13 253), 191 sized with
  pointers (p13 135)**. Biggest partial: EntityManager 123 users (>= 0x3f74), T_8002ea68 77 (>= 0x88), T_80023978 48, T_sda_m6c50 41,
  T_80150134_66 41, ActivityRec 39, ObjOwner8 38, ActiveCharacters 36 (>= 0x588 on 64-bit), PropTable 32, T_80141e30 32. Character 444
  users, 0xea0 (0xfb0 on 64-bit).
- **Pointer-vs-int fields**: 207 in 117 headers; verdict `pointer` 148, of which 122 are pointer members and **24 still int** (fields of
  the newly exported clusters, not in ptrfix.tsv yet), 2 not a member; `review` 35 (16 pointers), `unseen` 24.
- **Size literals / port branch** `src/match/types/port/sizeof/`: **103 sources byte-exact (pass 1 8, raw pass 95), 190 literals as
  sizeof** (p13 99 / 185), 1 revert. Distinct guesses: 55 rows, 54 confirmed (20 pool, 19 stride, 14 linked, 1 field), **1 unconfirmed:
  80260a80 T_802617dc 0xd4** (new cluster).
- **Allocation sites**: 319 for 168 headers. Layout check: `layout_check.c` **393 sized headers, 2,695 checks, all hold** under MWCC 2.7.

### Next (phase 15)
- ptrfix again: copy this run's ptrint.tsv `pointer` rows into ptrfix.tsv (24 int members of the new clusters become pointers).
- 80260a80 T_802617dc 0xd4: confirm or mark `wrong` (Ghidra caller / construct_array of that size).
- The 39 codegen struct reverts with fptry --diff on `_try2/ADDR_sconv.c` (12 are phase-13 conversions lost under the new clustering:
  80027154, 80064954, 80064cbc, 80093398, 800a05a8, 80149ab4, 8025c588, 8025dc34 ...); 2 compile fails by hand (800e92ec; 80249db4:
  skip a struct whose renamed chain lands inside `__typeof__(...)`).
- Typed arrays: 753 array spans exist but only 83 became members; most are `char` padding-like arrays or overlap scalars of another size
  (Character 0x14 .. 0x450 unions). Arrays of structs (`N n[170]`, 800724c8) need a header form with an element-type header.
- Coverage: 2,203 sources touch only clusters without a header (mostly singletons: one exact user) - export singleton clusters whose
  private struct is fully named, or per-module headers; ~1,300 sources have structs / raw accesses but no cluster at all.
- EntityManager / T_8002ea68 / ActiveCharacters sizes still open (no creator / registered dtor found).

## Phase 15 ([TYPES15], 2026-11-05/06)

Full pipeline run (hidden driver `typerun15.py` through typebg.py, jobs 4): typepins (phase 14 pinned first) -> typesizes3 ->
`typescan --export 3200` -> `typepipe --from hdr --jobs 4` (hdr, fi, conv, struct, retry, report finished, ~2 h 10 min). **Trusted
baseline kept**: the 2,269 phase-14 conversions are archived in `src/match/types/conv_p14/` with their headers in `conv_p14/hdr/`
(`typearch15.py`, copies only); data snapshot `data/types/p14/` (+ `*_p14.py.bak`, `p14/port_sizeof/`), `conv_p14.tsv`,
`struct_conv_p14.tsv`, `headers_p14.json`. Live phase-14 conv dir and logs in `data/types/p15tmp/` (`conv_p14live`, `*_p14live.tsv`).
No recorded exact, no original source and no protected local header was changed.

**Killed run and recovery (2026-11-06).** The first run stopped in the verify step (the PC stopped starting processes; then all PC work
was halted overnight, which also killed the `typerun15c.py` resume after 142 rows). Nothing of it was trusted: the resume was restarted
(`typerun15c.py`, jobs 3; partial logs kept as `p15tmp/verify_p15_partial.tsv`, `verify_p15_c142.tsv`, `run15c_steps_killed.log`).
Before using the killed run's headers, `typehdr` was dry-run into a scratch dir (new `TYPEHDR_OUT` env var: headers, `headers.json`,
`extents.tsv` go there) with the same arguments: **the 3,277 live headers and headers.json were reproduced byte for byte**, so the
conv dir was checked against reproducible headers. **Full re-verify: `verify_p15.tsv` 2,572 / 2,572 EXACT** (24 min). No half-written
or 0-byte conv files, no stale claim files (the TYPES tools use none).

### Changes
- **ptrfix**: `ptrfix.tsv` = phase-14 ptrfix rows + the phase-14 ptrint `pointer` rows (148; includes the 24 int members of the clusters
  new in phase 14); typehdr declared 68 plain fields as pointers through it.
- **80260a80 T_802617dc 0xd4 confirmed** (typesizeok `HANDPOOL`, `--nop15`): creator 80260b20 (after the function, so the automatic
  `pool` rule missed it): alloc(n * 0xd4 + 0x10), construct_array(.., fn_80261b88, fn_80261bf4, 0xd4, n) at +0xc / table +0x10.
- **Self pointers** (typescan, `--noselfptr`): `struct N { N *next; }` gives the pointer-member edge to its own cluster, so headers
  declare `struct T *x0` instead of `void *x0`. ptrmem edges 2,895 -> 3,353.
- **Singleton export** (typescan): >= 2-source clusters keep their order (names stay); one-source clusters sorted best first (no hard
  conflict, most offsets; `--nosort15` = old order), Ghidra-only clusters never exported, cut `--export 3200`: **3,277 exported headers**
  (p14 960).
- **typestruct chain fix** (`--nodotsym`: `D_80358f58.x8->f` no longer read as the float `8.`; 800e92ec compiles, still a by-value
  revert) and **`__typeof__` guard** (`--notypeof`: 80249db4 stays private instead of an MWCC "illegal type").
- **typeconv include fix** (`--noinc15`, block_of): a context header included relative to the source's own folder (`../ctx_C.h`,
  `ctx_crit.h`) is rewritten relative to src/match, because fptry compiles from types/_try2. `typerun15b.py` reran the 25 conv
  `baseline-not-exact` sources: **23 new EXACT conversions** (8004b050 now a `Character redefined` revert, 8008317c a C++ implicit
  conversion); the struct rerun of the 29 found nothing new.
- **Stride sizes through field keys** (typehdr proven_sizes (f), new, `--noxfkey`): an xsizes row `F:P:<fn>:0:<d>` (mulli stride /
  loop step over the pointer field d of param 0) was dropped when that key is not in keys.json, which is usual because the source
  declares param 0 with a private struct. It now resolves through `F:S:<fn>:<struct>:<d>` or, when P:<fn>:0 is in a cluster, through
  that cluster's F-key at d (only when exactly one cluster answers; the old fit / extent checks still apply). **7 headers newly sized**:
  T_801a3b58 0x1a98 (the 801a38e0 `mulli r0,r0,0x1a98` case), T_802df44a 0xea0, T_80210da0 0x1b58, T_80275488 / T_802755d0 0x2c0,
  T_8005d0b8 0x60, T_8000c3e0_773 0xc; the 0x14 strides at +0x28 of mixed clusters are rejected by the fit check. Only those 7 header
  files, headers.json and extents.tsv were replaced (pre-change copies `p15tmp/hdr_pre15d/`); their 4 conv users and the 23 new
  conversions re-verified EXACT (`verify_p15d.tsv`, 27 / 27); typestruct `--sizechk` over the 85 reverted sources then converted
  **801a38e0** (re-verified, `verify_p15e.tsv`). Driver for the final report / port / sizeof: `typerun15d.py`.
- typesizeof overwrites `sizeof.tsv` but keeps old files in port/sizeof: rerun it only after moving `port/sizeof` aside (done:
  `p15tmp/port_sizeof_15c`). With T_801a3b58 also sized 0x1a98, the `distinct-pool` guess T_801a46e4 0x1a98 is no longer distinct, so
  801a3474 / 801a375c / 801a3838 dropped out of the rerun; their phase-15c files re-verified EXACT (`p15tmp/verify_sz3.tsv`) and were
  copied back. (T_801a46e4 and T_801a3b58 are probably one class: 801a46e4 is the construct_array ctor of the 0x1a98 elements.)

### Results
- 7,415 exact game sources. typeconv **1,064 EXACT** (p14 929; 1,041 + 23 include-fix reruns); typestruct **1,546 EXACT** (main 1,472 +
  retry 73 + 801a38e0; p14 1,352); 84 struct sources stay unconverted after the size retry (65 reverts, 19 skipped by sizechk: by-value / indexed one-source structs).
- **Coverage (typestruct --report): 2,596 / 7,415 exact game sources use shared headers (p14 2,269, +327); raw byte-offset accesses
  8,472 left of 14,523 (6,051 named; p14 4,243); private struct definitions 6,853 left of 8,291 (1,438 converted; p14 1,186).**
  All 2,596 re-verified EXACT (2,572 in the full pass + 24 after). Phase-14 conversions not reproduced stay valid in `conv_p14/`.

### PC-port numbers (phase 15; typeport -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof -> sizeof.tsv; typesizeok -> sizeok.tsv)
- **Coverage**: 2,596 of 7,415 (35 %) on shared headers (~45 % of the ~5,780 sources that need types; p14 31 % / ~41 %).
- **Headers**: 3,277 exported cluster headers (p14 960); 1,525 hold pointers (3,680 pointer fields); **411 sized (p14 393), 194 sized
  with pointers (p14 191)**; typed array members 195 free + 10 absorbing (p14 74 + 9). Biggest partial: EntityManager 123 users
  (>= 0x3f74), T_8017053c 75 (>= 0xb8c), T_80023978 49, T_sda_m6c50 41, T_80150134_66 41, ActivityRec 39, ObjOwner8 38,
  ActiveCharacters 36 (>= 0x588 on 64-bit). Character 448 users, 0xea0 (0xfb0 on 64-bit).
- **Pointer-vs-int fields**: 206 in 117 headers; verdict `pointer` 147 (133 pointer members, **12 still int**, 2 not a member), `review`
  35, `unseen` 24.
- **Layout check**: `layout_check.c` **411 sized headers, 2,790 checks, all hold** under MWCC 2.7. Allocation sites 318 for 178 headers.
- **Port branch** `src/match/types/port/sizeof/`: **115 sources byte-exact** (p14 103), ~203 literals as sizeof. Distinct sizeof
  guesses: 56 rows, 53 confirmed (19 pool, 19 stride, 14 linked, 1 field); 80260a80 T_802617dc now `pool`; **3 unconfirmed, all
  T_8002fcf4 0x90** (8024886c, 80290850, 80292acc; new cluster).

### Next (phase 16)
- T_8002fcf4 0x90: confirm (Ghidra creator / construct_array) or mark `wrong`. Merge T_801a46e4 into T_801a3b58 (ctor 801a46e4 of the
  0x1a98 elements, `carr` evidence) so the 0x1a98 pool guess is distinct again.
- Full pipeline run with the phase-15 typehdr (`--noxfkey` off) so every cluster gets the field-key strides from the start; then the
  usual full verify.
- typesizeof: start from an empty port/sizeof and a fresh sizeof.tsv every run (move the old ones aside inside the script).
- Coverage: ~2,400 singletons exported but only +327 sources converted: log typestruct `none` results (it does not write them now) with
  a reason (no renamable member, nested struct members, C++ classes) before widening further; ~1,300 sources have no cluster at all.
- 65 struct reverts (by-value / indexed), arrays of structs (800724c8), EntityManager / T_8002ea68 / ActiveCharacters sizes remain open.

## Phase 16 ([TYPES16], 2026-11-06)

Full pipeline run (hidden driver `typerun16.py` through typebg.py, jobs 4): ptrfix (+ phase-15 ptrint `pointer` rows) -> typepins
(phase 15 pinned first) -> typesizes3 -> `typescan --export 5000` -> `typepipe --from hdr --jobs 4 --verify data/types/verify_p16.tsv`
(hdr, fi, conv, struct, retry, report, verify, port) -> typesizeof -> typesizeok; logs `pipe16_*.log`, `pipe_*.log`, `run16_steps.log`,
`run16.done` (scan 5 min, conv 18 min, struct 35 min, retry 2 min, report 2 min, verify 22 min; ~1 h 30 min in all, every step rc 0).
**Trusted baseline kept**: the 2,596 phase-15 conversions are archived in `src/match/types/conv_p15/` with their headers in
`conv_p15/hdr/` (`typearch16.py`, copies only); data snapshot `data/types/p15/` (+ `*_p15.py.bak`; `typestruct_p15.py.bak` is the
pre-edit copy, the other .bak files already carry the small phase-16 edits below; `p15/port_sizeof/`), `conv_p15.tsv`,
`struct_conv_p15.tsv`, `headers_p15.json`. Live phase-15 conv dir, logs and port/sizeof in `data/types/p16tmp/` (`conv_p15live`,
`*_p15live.tsv`, `port_sizeof_p15live`, `ptrfix_p15.tsv`). No recorded exact, no original source and no protected local header was changed.

### Changes
- **T_8002fcf4 0x90 marked `wrong`** (typesizeok WRONG, 3 rows): T_8002fcf4 is one heap entity (80269db4: alloc(0x90,
  entity_manager_load_pass_one.cpp) + ctor 8002fcf4, vtable at +0). The 0x90 strides of 8024886c / 80290850 / 80292acc walk inline
  particle arrays at obj+8 of effect classes, filled by 802474bc / 8028f9c8 / 80291cd4 (Ghidra: 8 bytes from fn_80062af0 copied to
  +0/+4, byte +0x54, floats +0x5c/+0x64): another class of the same size, so the literal stays a number.
- **T_801a46e4 merged into T_801a3b58** (forced join `P:801a46e4:0` / `P:801a3b58:0` in forced_joins.tsv; no shared offsets, so no
  conflict): one header T_801a3b58, 0x1a98, 14 fields. The 0x1a98 guess is distinct again: 801a3474 (stride), 801a375c / 801a3838
  (pool) are back in the port branch. The old `T_801a46e4.h` file stays in src/include/game (typehdr never deletes; not in headers.json;
  20 such stale or hand-kept files).
- **typesizeof fresh start** (`--keepold` = old behaviour): the old port/sizeof dir and sizeof.tsv are moved to
  `data/types/sizeof_old/<time>/` before every run, so no stale file survives.
- **typestruct logs why a source stays private** (`--nonone` off): `data/types/struct_none.tsv` (appended; the driver clears it), one row
  per `none` source with every private struct's reason (`no-definition`, `unparsed-body`, `array-no-header-member:f@off`,
  `member-not-in-layout:f`, `header-lacks:f@off`, `header-mismatch:f@off(type vs header)`, `by-value-size`, `pointer-arith-size`,
  `typeof-chain`, `multiple-bases`, ...), plus `skip no-exported-cluster` rows for sources whose private structs are in no exported cluster.
- **Wider export**: `typescan --export 5000` (p15 3,200): **5,057 exported headers** (p15 3,277; 3,255 pinned names kept), 10,918
  clusters, 780 with >= 2 sources. typehdr ran with the phase-15 field-key strides on from the start.

### Results
- 7,435 exact game sources. typeconv **1,217 EXACT** (p15 1,064), 5 reverted, 1 baseline not exact; typestruct **1,935 EXACT** (main
  1,851 + retry 84; p15 1,546); 83 struct sources stay reverted after the size retry.
- **Coverage (typestruct --report): 3,132 / 7,435 exact game sources use shared headers (p15 2,596, +536); raw byte-offset accesses
  7,373 left of 14,524 (7,151 named; p15 6,051); private struct definitions 6,457 left of 8,352 (1,895 converted; p15 1,438).**
  **All 3,132 re-verified EXACT** against the final headers (`verify_p16.tsv`, 3,132 / 3,132). 2,578 also in phase 15, 554 new; 18
  phase-15 conversions are not reproduced (13 struct reverts under the re-clustered headers, 3 whose cluster is no longer exported,
  2 none) and stay valid in `conv_p15/`. Union of trusted conversions (p5 .. p16): **3,238 sources** (p5 .. p15 union plus the 554 new).
- Why sources stay private (struct_none.tsv): 879 `none` sources; first reason `no-definition` 370 (the struct is a `typedef union`
  or comes from an included context header, so typestruct finds no `struct X {` body), `unparsed-body` 206 (C++ classes with methods,
  templates such as `Pool<T>`, members() cannot parse the body), `array-no-header-member` 138, `member-not-in-layout` 73,
  `header-lacks` 62; and 1,024 sources with private structs in no exported cluster.

### PC-port numbers (phase 16; typeport -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof -> sizeof.tsv; typesizeok -> sizeok.tsv)
- **Coverage**: 3,132 of 7,435 (42 %) on shared headers (~54 % of the ~5,800 sources that need types; p15 35 % / ~45 %).
- **Headers**: 5,057 exported cluster headers (p15 3,277); 2,155 hold pointers (4,521 pointer fields); **416 sized (p15 411), 198 sized
  with pointers (p15 194)**; typed array members 248 free + 10 absorbing (p15 195 + 10). Biggest partial: EntityManager 125 users
  (>= 0x3f74), T_8017053c 74 (>= 0xbb4), T_80023978 48, T_sda_m6c50 41, T_80150134_66 40, ActivityRec 39, ObjOwner8 38,
  ActiveCharacters 36 (>= 0x588 on 64-bit). Character 449 users, 0xea0 (0xfb0 on 64-bit).
- **Pointer-vs-int fields**: 210 in 119 headers; verdict `pointer` 150 (143 pointer members, **5 still int**, 2 not a member), `review`
  36, `unseen` 24.
- **Layout check**: `layout_check.c` **416 sized headers, 2,828 checks, all hold** under MWCC 2.7. Allocation sites 318 for 178 headers.
- **Port branch** `src/match/types/port/sizeof/` (fresh): **113 sources byte-exact** (pass 1 9, raw pass 104; 201 literals as sizeof),
  0 reverts. Distinct sizeof guesses: 56 rows, **all 56 confirmed** (21 pool, 20 stride, 14 linked, 1 field), **0 unconfirmed**
  (p15 3, the T_8002fcf4 rows, now `wrong`). 115 -> 113 because the 3 wrong rows dropped out and the 0x1a98 rows came back.

### Next (phase 17)
- `no-definition` (370): let typestruct convert `typedef union { .. } X;` / anonymous typedef structs and structs from per-source context
  headers (copy the definition into the converted text first), or leave unions as unions and only rename the struct members around them.
- `unparsed-body` (206): C++ classes with member functions / templates: parse the data members and skip the method bodies.
- 1,024 sources with private structs in no exported cluster: export the rest (`--export 8000`, ~10,900 clusters) or per-module headers.
- `array-no-header-member` (138): emit the private array as a header member when the cluster has no scalar field over its span.
- 83 struct reverts (by-value / indexed / codegen) and the 13 phase-15 conversions lost to re-clustering; 5 ptrint `pointer` fields
  still int (copy this run's ptrint into ptrfix); EntityManager / T_8017053c / ActiveCharacters sizes remain open.

## Phase 17 ([TYPES17], 2026-11-06)

Full pipeline run (hidden driver `typerun17.py` through typebg.py, jobs 4): ptrfix (+ phase-16 ptrint `pointer` rows) -> typepins
(phase 16 pinned first) -> typesizes3 -> `typescan --export 8000` -> `typepipe --from hdr --jobs 4 --verify data/types/verify_p17.tsv`
-> typesizeof -> typesizeok; logs `pipe17_*.log`, `pipe_*.log`, `run17_steps.log`, `run17.done` (scan 5 min, conv 83 min, struct 49 min,
retry 4 min, report 3 min, verify 34 min; ~3 h in all, every step rc 0; conv/struct slower than phase 16 because ~60 % more sources had
a header and the PC was shared with the N2BEST34 helper). **Trusted baseline kept**: the 3,132 phase-16 conversions are archived in
`src/match/types/conv_p16/` with their headers in `conv_p16/hdr/` (`typearch17.py`, copies only); data snapshot `data/types/p16/`
(+ `*_p16.py.bak` = the unedited phase-16 scripts), `conv_p16.tsv`, `struct_conv_p16.tsv`, `headers_p16.json`. Live phase-16 conv dir
and logs in `data/types/p17tmp/` (`conv_p16live`, `*_p16live.tsv`, `port_sizeof_p16live`, `ptrfix_p16.tsv`). (Before the run 40
`unparsed-body` sources were test-converted with the new typestruct into the live phase-16 dir; those 9 files and the two logs were
put back to the phase-16 state before the move, so `conv_p16live` equals `conv_p16`.) No recorded exact, no original source and no
protected local header was changed.

### Changes
- **The phase-16 `no-definition` bucket was mostly derived classes, not unions**: of its 1,078 struct entries 819 are `struct D : Base {..}`
  definitions (find_def returns None for any class with a base), 258 are classes from an included context header (G2/act3.h `Owner`,
  `Activity`, A/ctx_A.h ...), and only 1 is a `typedef union` (80006d58 `WG`). By source: 196 sources are blocked by base classes
  only, 116 by base classes + C++ bodies, 86 by base classes + included classes, 26 by included classes only. typestruct now logs
  these as `base-class` / `included-or-union` (the old `no-definition` stays for a definition it sees but cannot parse). The bases are
  real C++ hierarchies (vtables, `B : A { virtual ~B(); }` chains, `Activity` / `FeBase` / private `A` / `B` / `L1` bases): they need
  headers that themselves derive from base-class headers (phase 18), not a flat typedef.
- **C++ classes with non-virtual methods** (typestruct `cpp_split`, `--nocppm` off): a class without a base whose body has only data
  members plus method declarations / inline method bodies (no `virtual`, `static`, `template`, `friend`, function-pointer members or
  constructor initialiser lists) becomes `struct NM : Header { <methods> };` (no data of its own, so the layout is the header's).
  Member accesses through `->` / `.` are renamed as before; unqualified uses and `this->m` inside the inline bodies and inside the
  out-of-class `NM::f(..) {..}` bodies are renamed to `this->hname` (or the usual `(*(T *)&this->hname)` cast) through a `->@@`
  sentinel the chain renamer skips. Aborts (logged) on a parameter named like a member (`cpp-param-shadow`), an out-of-class
  initialiser list (`cpp-init-list`) or a header name equal to another private member (`cpp-name-overlap`). Converted classes are not
  put into the `NM * -> struct H *` no-cast rule (a derived pointer is not the header pointer).
- **Unnamed bit-field padding** (`--noanonbf`): `u8 :7;` members are accepted; the private bit-field struct NM_bf<off> re-emits
  the gaps as unnamed fields (`struct BF0_bf0 { u8 : 1, f6_1 : 1; }`), so the lift sources' BF structs convert.
- **Cast macros** (`--nomacrot`): Types resolves `MACRO(..)` to the struct of `#define MACRO(p) ((struct NM *)(...))` (lift
  `BFP_5d0((char *)t3)->f6_1`), so members that two BF structs share are renamed by type, not by the unique-owner fallback.
- **Never-named arrays are padding** (`--nounusedarr`): a named array the text never accesses (`struct E { char d[0x58]; }`, only
  sized) no longer blocks a struct with `array-no-header-member` (phase 16: 153 of 181 such arrays had no header member at all
  over their span because typescan treats unnamed byte arrays as padding).
- **typescan layout fix** (`--nounsfix`): `unsigned cap;` / `unsigned f : 3;` (bare `unsigned` / `signed` + name) took the name as
  the type and dropped the member without advancing the offset (8000deb4 `N` lost `cap` / `used`; any later member sat at a wrong
  offset). Now read as `unsigned int NAME`.
- **Wider export**: `typescan --export 8000` (p16 5000); typepins pins phase 16 first; ptrfix += phase-16 ptrint `pointer` rows.

### Results
- 7,453 exact game sources. typeconv **1,930 EXACT** (p16 1,217), 12 reverted, 1 baseline not exact; typestruct **2,620 EXACT** (main
  2,497 + retry 123; p16 1,935); 176 struct sources stay reverted after the size retry (mostly `miss words`: codegen changes under a
  bigger / re-clustered header). 113 conversions use the new `struct NM : Header {methods}` form.
- **Coverage (typestruct --report): 4,380 / 7,453 exact game sources use shared headers (p16 3,132, +1,248); raw byte-offset accesses
  4,553 left of 14,532 (9,979 named; p16 7,151); private struct definitions 5,771 left of 8,382 (2,611 converted; p16 1,895; the
  derived `struct NM : Header` classes still count as private definitions).** **All 4,380 re-verified EXACT** against the final headers
  (`verify_p17.tsv`, 4,380 / 4,380). 3,082 also in phase 16, 1,298 new; 50 phase-16 conversions are not reproduced (45 struct
  reverts under the re-clustered headers, 3 none, 2 whose cluster is no longer exported) and stay valid in `conv_p16/`. Union of
  trusted conversions (p5 .. p17): **4,509 sources**.
- Why sources stay private (struct_none.tsv, last row per source): 666 `none` sources (p16 879) and 506 sources whose private structs
  are in no exported cluster (p16 1,024). Struct reasons: `base-class` 780, `unparsed-body` 236 (now: virtual methods, initialiser
  lists, static members, templates), `included-or-union` 200, `array-no-header-member` 91 (p16 181), `header-lacks` 87, `no-members`
  20, `typeof-chain` 16, `partial-layout` 16, `multiple-bases` 7.

### PC-port numbers (phase 17; typeport -> port64.tsv, ptrint.tsv, sizelits.tsv, allocs.tsv; typesizeof -> sizeof.tsv; typesizeok -> sizeok.tsv)
- **Coverage**: 4,380 of 7,453 (59 %) on shared headers (~75 % of the ~5,800 sources that need types; p16 42 % / ~54 %).
- **Headers**: 8,009 exported cluster headers (p16 5,057); 2,978 hold pointers (5,516 pointer fields); **442 sized (p16 416), 214 sized
  with pointers (p16 198)**; typed array members 426 free + 10 absorbing (p16 248 + 10). Biggest partial: EntityManager 125 users
  (>= 0x3f74), T_8017053c 75 (>= 0xbb4), T_80023978 48, T_sda_m6c50 41, T_80150134_66 40, ActivityRec 39, ObjOwner8 38,
  ActiveCharacters 35 (>= 0x588 on 64-bit). Character 451 users, 0xea0 (0xfb8 on 64-bit).
- **Pointer-vs-int fields**: 223 in 131 headers; verdict `pointer` 165 (148 pointer members, **15 still int**, 2 not a member), `review`
  34, `unseen` 24 (the new int ones are in newly exported clusters).
- **Layout check**: `layout_check.c` **442 sized headers, 2,987 checks, all hold** under MWCC 2.7. Allocation sites 320 for 180 headers.
- **Port branch** `src/match/types/port/sizeof/` (fresh): **113 sources byte-exact** (pass 1 9, raw pass 104; 208 literals as sizeof),
  0 reverts. Distinct sizeof guesses: 56 rows, all 56 confirmed (21 pool, 20 stride, 14 linked, 1 field), 0 unconfirmed.

### Next (phase 18)
- **Class hierarchies** (`base-class` 780 struct entries, the biggest blocker): headers that derive from base-class headers
  (`struct T_D : T_Activity`), a vptr member from the first virtual class, and private bases (`A` / `B` / `L1` chains with
  `virtual ~B()`) mapped to one header per level. Needs typescan clusters per class level (today the derived class's cluster also
  holds the base offsets).
- `unparsed-body` 236: classes with virtual methods (`struct NM : Header { virtual .. }` would add a second vptr; needs the vptr in
  the header), constructor initialiser lists naming members (rewrite to assignments only when codegen allows; fptry decides).
- `included-or-union` 200: classes from context headers (`G2/act3.h` Owner / Activity, `A/ctx_A.h`): a game header for each, then
  the context header includes it (protected headers: only with a full re-verify of every source that includes them).
- 15 ptrint `pointer` fields still int (copy this run's ptrint into ptrfix); 176 struct reverts and the 45 lost phase-16 conversions;
  506 sources in no exported cluster (`--export 11000` = all clusters with an exact user); EntityManager / T_8017053c /
  ActiveCharacters sizes remain open.

## Phase 18 ([TYPES18], 2026-11-06)

Full pipeline run (hidden driver `typerun18.py` through typebg.py, jobs 4): ptrfix (+ phase-17 ptrint `pointer` rows) -> typepins
(phase 17 pinned first) -> typesizes3 -> `typescan --export 11000` (every cluster with an exact user) -> `typepipe --from hdr --jobs 4
--verify data/types/verify_p18.tsv` -> typesizeof -> typesizeok; logs `pipe18_*.log`, `pipe_*.log`, `run18_steps.log`, `run18.done`
(scan 2.5 min, hdr 8 min, conv 43 min, struct 69 min, retry 4 min, verify 73 min; pipe 3 h 20 min, every step rc 0). Then the new
class-header post-pass `typecls18.py` (hidden; waits for run18.done; logs `cls18_*.log`, `cls18.done`). **Trusted baseline kept**: the
4,380 phase-17 conversions are archived in `src/match/types/conv_p17/` (+ `hdr/`; `typearch18.py`, copies only); snapshot
`data/types/p17/` (+ `*_p17.py.bak`), `conv_p17.tsv`, `struct_conv_p17.tsv`, `headers_p17.json`; live phase-17 dir and logs in
`data/types/p18tmp/`. No recorded exact, original source or protected context header was changed.

### Changes
- **Class-hierarchy headers: new `FP/typeclass.py`** (the `base-class` / virtual `unparsed-body` blockers). Nearly all base-class
  cases are polymorphic (of 780 entries: 680 virtual chains with methods, 68 virtual with an included base, 31 non-virtual with an
  included base, 1 plain): a flat data header cannot stand in (MWCC puts the vptr after the inherited data of the first class that
  introduces virtuals, so `struct D : FlatHeader { virtual .. }` gets a second vptr). typeclass shares the CLASSES instead: each
  top-level class of a C++ exact source (effective text = conv file or original) gets a key = name + normalised body (literals kept)
  + base list + keys of its dependencies (+ path/hash of an included header that defines a base); a key used by >= 2 sources (or,
  with `--derived1`, a class deriving from a game/ header) becomes `src/include/game/cls/<Name>_<h6>.h` (include guard; includes
  its bases' / dependencies' class headers and game/ headers: one header per class level, headers derive from base-class headers).
  The source's definition is replaced in place by the include and the class is renamed to the unique name (layout, vtable and code
  unchanged; only symbol names of shared classes change, fptry masks relocations). Not shared: templates, bodies with `new` /
  __FILE__ / __LINE__, classes that own out-of-class code in the source (the matched function's own class stays private), classes
  naming something declared locally (typedefs to game/ types and builtin typedefs are resolved: `typedef T_x Owner;` -> T_x in the
  header). Bases from protected context headers (G2/act3.h etc., no include guards) are noted in the class header ("needs ... first").
  Reasons logged per class (`typeclass.WHY`): out-of-class-code 481, uses-local 172, dep 93, template 61, base-included-unresolved 20.
- typepins pins phase 17 first; ptrfix += phase-17 ptrint `pointer` rows; `--export 11000`.

### Results
- 7,473 exact game sources. typeconv 2,490 EXACT (p17 1,930), 20 reverted; typestruct 2,746 + retry 122 EXACT (p17 2,620).
- **Flat coverage (typestruct --report): 4,997 / 7,473 use shared headers (p17 4,380, +617); raw byte-offset accesses 3,696 left of
  14,549 (10,853 named; p17 9,979); private definitions 5,897 left of 8,422. All 4,997 re-verified EXACT** (`verify_p18.tsv`).
  4,336 also in phase 17, 661 new; 44 phase-17 conversions not reproduced stay valid in `conv_p17/`. Union p5 .. p18: **5,157**.
- Class pass, dry run on the phase-17 texts: 126 / 126 converted sources EXACT (3 baselines not exact only because p17 texts met p18
  headers); scan over p17 texts: 1,302 shareable keys, 413 headers (`--derived1`), 985 sources with a shared class, ~443 not on
  any flat header. **Final run on the phase-18 texts was still running at hand-back** (typecls18.py, hidden): result in
  `data/types/cls_conv.tsv`, `cls18_clsrep.log` (sources on class headers), `cls18_report.log` (coverage incl. class conversions);
  every written file is fptry-EXACT against the final headers (baseline and conversion), so it needs no separate verify.
- Still private (struct_none.tsv, sources per reason): base-class 546, unparsed-body 480, no-members 118, included-or-union 83,
  array-no-header-member 70, typeof-chain 21 (many of the first two are what typeclass covers).
- Context-header classes: Owner has the same layout (0x5d4, same offsets) in G2/act3.h, FP/bitf1t/act1a.h, FP/act1t/act1.h; Activity
  has two views (0x10 flags/owner/id in act3.h / act2.h, 0x8 id-only in act1a.h / act1.h): one shared Owner header is possible.

### PC-port numbers (phase 18)
- Coverage 4,997 of 7,473 (67 %, ~86 % of the ~5,800 that need types; p17 59 %), plus the class-header sources (see cls18 logs).
- Headers: 11,001 exported (p17 8,009); 3,147 hold pointers (5,713 pointer fields); 440 sized (p17 442), 213 sized with pointers.
  Character 456 users 0xea0 (0xfb8 on 64-bit); EntityManager 125 (>= 0x3f74), T_8017053c 78 (>= 0xbb4).
- Pointer-vs-int: 223 fields in 131 headers; `pointer` 166 (160 pointer members, **4 still int**, p17 15), review 33, unseen 24.
- Layout check: 440 sized headers, 2,984 checks, all hold. Port branch sizeof: **117 sources byte-exact** (10 + 107 raw pass; 215
  literals as sizeof), 0 reverts; 57 distinct guesses all confirmed.

### Next (phase 19)
- Read the typecls18 result; name the hash-named class headers (cluster header names / vtable evidence) and merge headers whose
  layouts agree; extend typeclass to templates (Pool<T>) and `new` users when the operator new is identical.
- Leaf classes owning the matched function (481): move their definition too, keeping the name (no rename).
- One Owner header for the context headers (layouts agree), Activity as a 0x10 class with the 0x8 view as its prefix; then the
  protected context headers include it (full re-verify of every includer).
- 346 struct reverts, 44 lost phase-17 conversions, 4 ptrint ints, EntityManager / T_8017053c sizes.

## Phase 19 ([TYPES19], 2026-11-06)

Phase-18 class post-pass finished, then the phase-19 class pass. Both ran through the hidden driver `typerun19.py` (typebg.py):
it waits for cls18.done, re-verifies the cls18 EXACT rows (`verify_cls18.tsv`), archives phase 18, runs `typeclass --owned --derived1
--jobs 8` (log `cls19_conv.tsv`, groups `cls19_groups.tsv`), re-verifies (`verify_cls19.tsv`) and reports. Logs: `run19_*.log`,
`run19_steps.log`, `run19.done`. Every step had rc 0. Times: ver18 9 min, arch 27 min, cls 16 min, ver19 4 min.
**Trusted baseline kept**: the 5,407 phase-18 conversions (flat plus cls18) are archived in `src/match/types/conv_p18/`, with their
headers (including `game/cls/`) in `conv_p18/hdr/` (`typearch19.py`, copies only). The data snapshot is in `data/types/p18/`; the
unedited phase-18 typeclass is `p18/typeclass_p18.py.bak`. No recorded exact, no original source and no protected context header
was changed.

### Changes
- **typecls18 result** (phase-18 class headers over the phase-18 texts): 913 EXACT, 4 reverted, 2 baselines not exact. The
  re-verify gave **913 / 913 EXACT** (`verify_cls18.tsv`). 433 class headers, 191 of them used by >= 2 sources. Most used:
  VB0_45c1cd 111, A_b7b7f7 / B_e325cb 96, A_13bbb2 47, FeBase_c1c004 / Base_c526f6 / B_89a453 43.
- **`typeclass.py --owned`** handles the phase-18 `out-of-class-code` blocker (481 classes). A class that owns out-of-class code in
  the source (the matched function's own class) gets a header even when only one source uses it, and **keeps its name**. The file
  is still `game/cls/<Name>_<h6>.h`, and an `own` marker in the key keeps it apart from renamed shared classes. Classes it depends
  on are still renamed and shared as before. Also under `--owned`:
  - `X::f` / `X::n` qualified definitions of chain classes and out-of-class constructor initialiser lists (`X::X() : m0(0) {`) no
    longer count as top-level declarations.
  - Names defined by an included header (`: Activity(o, 0x1f)`) are no longer `uses-local`.
  - A top-level function prototype / extern / typedef (`typedef void (*FP)();`) / `#define` that the class body names is copied
    into the class header in front of the class, keeping `extern "C"` (identical redeclaration). Its text is part of the key.
  - Headers of earlier phases are never rewritten, and a key whose header already exists counts as shared.
  - New `--grp` option for the groups file.
  - In the dry run these rules cut uses-local from 276 to 42.

### Results
- cls19: 502 EXACT, 3 reverted. **Re-verify 502 / 502 EXACT** (`verify_cls19.tsv`). Class headers now 1,298 (used 1,281, by >= 2
  sources 227). **1,106 sources include class headers** (phase 18: 913).
- **Coverage (typestruct --report): 5,507 / 7,473 exact game sources use shared headers** (phase-18 flat 4,997; with cls18 5,407).
  Raw byte-offset accesses: 3,676 left of 14,549. Private struct/class definitions: **3,385 left of 8,422** (phase 18: 5,897 left).
- What still blocks the class pass, in sources (dry run on the phase-18 texts): template 61, dep 49, uses-local 42, cycle 22,
  base-included-unresolved 20, new-template-line 13.
  - uses-local: mostly `static inline` asm helpers (`ri13`, `ri4`, `ri12`) and member names that clash with globals.

### PC-port numbers (phase 19)
- Coverage is 5,507 of 7,473 (74 %, ~95 % of the ~5,800 that need types; phase 18 67 %).
- Flat headers, sizes, pointer-vs-int fields and the sizeof branch are unchanged from phase 18 (no flat re-run this phase).
- The class headers keep MWCC layout and vtable order as written; none has a 64-bit layout check yet.
- Kept-name owned classes reuse short names (`A`, `B`, `D` in many headers). A port build that puts several of them in one unit
  must rename or merge them.

### Next (phase 20)
- Name the hash-named class headers (vtable / cluster evidence) and merge headers whose layouts agree; this includes the kept-name
  owned classes, which clash across headers.
- Move `static inline` asm helpers (ri13 ...) into shared helper headers; templates (Pool<T>) and `new` users.
- One Owner header for the context headers (layouts agree), and Activity as a 0x10 class with the 0x8 view as its prefix. Then the
  protected context headers include it (full re-verify of every includer).
- Carried over: 346 struct reverts, 44 lost phase-17 conversions, 4 ptrint ints, EntityManager / T_8017053c sizes. Also a fresh
  flat pipeline run on top of the class texts, and 64-bit layout checks for class headers.

## Phase 20 ([TYPES20], 2026-11-06)

Trusted baseline first: the 5,507 phase-19 conversions are archived in `src/match/types/conv_p19/` with their headers in
`conv_p19/hdr/` (`typearch20.py`, copies only; the hdr copy also holds the first draft of `game/Owner.h` + `game/ctx/`, written
while the copy ran, identical to the final ones); data snapshot `data/types/p19/` (+ `*_p19.py.bak`), `conv_p19.tsv`,
`struct_conv_p19.tsv`, `headers_p19.json`. Hidden driver `typerun20.py` (typebg.py; logs `run20_*.log`, `run20_steps.log`,
`run20.done`). No recorded exact, original source or protected context header was changed.

### Changes
- **Vtable evidence, new `FP/typevt.py`** (`vt_evidence.tsv`, `vt_evidence_b.tsv`): compiles every class-header user (own temp
  stem `vt20_ADDR`), takes the vtable relocations (`__vt__<n><Name>`) inside the matched function and reads the real address from
  the DOL instruction at the same offset. 1,106 + 15 sources, 1,174 rows, 355 distinct vtables. This is the identity evidence for
  classes: same vtable = same real class; one header seen with several vtables = classes that only look alike.
- **Class header names / merges, new `FP/typecls20.py`** (plan `cls20_plan.tsv`, logs `cls20_conv.tsv`, `cls20b_conv.tsv`):
  1,357 class headers -> **1,304 unique program-wide names** (the short kept names `T` x163, `D` x123, `A` x59 ... are gone):
  - one vtable -> `Class_v<VT>` (416) or `<Module>_v<VT>` (121); several headers on one vtable whose declarations are equal after
    names are resolved are **merged** (70 headers -> 17); unequal ones become views `_2`, `_3` (79 vtables have several views,
    e.g. the Activity base 80311958 has 12: each source declares only the virtuals it uses);
  - no vtable (744) or looks-alike (23) -> neutral `<Module?><Orig>_c<first user>` (651 plain, 116 with a module);
  - `<Module>` = the .cpp file name the DOL passes as assert / allocation file name (`decomp/modules.json`, 144 files; e.g.
    fe_menu.cpp -> FeMenu, entity_manager_load_pass_one.cpp -> EntityManagerLoadPassOne, character_variations_ps2.cpp), taken when
    all users agree; a function without the string counts when its nearest tagged neighbours on both sides are the same file
    (a unit is linked contiguously). No class got a free-text name: the DOL has no RTTI, the PS2 ELF symtab is empty, Xbox has none.
  - new headers `game/cls/<New>.h` (old-name headers stay: 53 still used by 19 reverted sources; the rest are superseded, copies in
    `conv_p19/hdr/cls/`). Identifiers renamed in the source outside strings/comments; `--useplan` reruns with the saved names.
- **One shared Owner, new `FP/typeowner.py`**: `game/Owner.h` = the 0x5d4 Owner (+ B8 / Tm / V4) as the union of the named members
  of G2/act3.h, FP/bitf1t/act1a.h, FP/act1t/act1.h, FP/this1t/act1h.h; `--check` proves with MWCC static asserts that every
  member of every variant has the same offset and size (49 / 56 / 54 / 56 members, all equal). The protected headers stay as they
  are (other workers compile with them); port copies `game/ctx/{act3,act1a,act1,act1h}.h` include game/Owner.h, and every exact
  includer was re-pointed to them (`owner_conv.tsv`).
- **Templates, new `FP/typepool.py`**: `Pool<T>` (growable object pool, same text in 53 sources) -> `game/cls/Pool.h`; the three
  allocation helpers in front of it -> `game/GC_HW2_Release_Prefix.h` (name from the DOL file-name string; operator new = line
  0x33, array alloc = line 0x38; heap tag `PREFIX_HEAP` defined before the include, no guard on purpose).
- **Asm helpers, new `FP/typeasm.py`**: the one-line rlwimi helpers ri13 / ri12 / ri4 -> `game/asm_bits.h` (asm on MWCC, plain C
  bit insert elsewhere), then typeclass `--owned --derived1` again over the new texts (`cls20a_conv.tsv`).
- **`FP/typemerge.py`** (`merge_groups.tsv`): Moore-style partition of all headers by declaration text with names resolved. It finds
  7,552 flat headers that duplicate another flat header, but nearly all are tiny partial layouts (an empty struct x1,589, one `u8 x0`
  x927, four floats x365): equal partial layouts are **not** evidence of one type, so flat headers were not merged; the partition is
  used only inside vtable groups.

### Results
- typeowner 95 / 95 EXACT; typepool 53 / 53; typeasm 8; class pass 15 EXACT (9 reverted); typecls20 1,068 + 31 (rerun) EXACT,
  19 reverted (merged views whose flat base differs from the one the source passes: `function call Class_v80311958_2(T_800b0c20_3710 *, ..)`).
- **Re-verify: 1,103 / 1,103 EXACT (verify_p20.tsv), final 1,131 / 1,131 EXACT against the final headers (verify_p20b.tsv).**
- Coverage (typestruct --report): **5,515 / 7,473** exact game sources use shared headers (phase 19: 5,507). Raw byte-offset
  accesses 3,676 left of 14,549. Private struct/class definitions **3,258 left of 8,422** (phase 19: 3,385).
- Class headers: 1,120 sources include class headers; 1,258 new-name headers used, 247 by >= 2 sources. Top: VB0_c80019d4c 112,
  Class_v80316cf0 95, Class_v80314708 95, Pool 53, A_c80148298 47, FeMenu_v80322e58_2 45, Class_v80316cf0_2 43, FeMenu_v80322e58 39.

### PC-port numbers (phase 20)
- Coverage 5,515 of 7,473 (74 %, ~95 % of the ~5,800 that need types).
- Class names are now unique program-wide (1,304), so class headers can share one port unit; 537 are tied to a DOL vtable.
- Used class headers: 833 have a vptr (8 bytes on 64-bit, every later member moves), 140 have pointer members; none has a 64-bit
  layout check yet. Owner: 0x5d4 with 8 pointer members (B8 *xbc, C0 *xc0, x188, x18c, Sp *x310, x544, x548, x5b4).
- Flat headers, sizes, pointer-vs-int fields and the sizeof branch are unchanged from phase 18 (no flat re-run this phase).

### Next (phase 21)
- Merge the views of one vtable (79 vtables; Activity 80311958 has 12) into one class with the union of the virtuals in DOL vtable
  order (the vtable words give the slot count and the method addresses), then re-point the sources; the 19 typecls20 reverts too.
- Activity as one 0x10 class with the 0x8 view as prefix, in game/ (game/ctx copies then include it).
- Looks-alike headers (23, several vtables): split into one header per vtable.
- Remove the superseded old-name class headers from the live dir once the 19 reverted sources are converted.
- Carried over: 346 struct reverts, 44 lost phase-17 conversions, 4 ptrint ints, EntityManager / T_8017053c sizes, a fresh flat
  pipeline run on top of the class texts, 64-bit layout checks for class headers.

## Phase 21 ([TYPES21], 2026-11-07 stopped, rerun 2026-11-08)

Trusted baseline: the 5,515 phase-20 conversions are archived in `src/match/types/conv_p20/` (+ `hdr/`, `typearch21.py`, copies
only); data snapshot `data/types/p20/`. The first run (2026-11-07, `typerun21.py`) was stopped during its final report; its 158
conversions were re-verified 158 / 158 EXACT on 2026-11-08 (`verify_p21r.tsv`) before anything was built on them. No recorded
exact, no original source and no protected context header (G2/act3.h, act1t, bitf1t, this1t) was changed.

### Changes
- **One class per DOL vtable, new `FP/typevtm.py`** (plan `vtm21_plan.tsv`, logs `vtm21_conv.tsv` first run, `vtm21b_conv.tsv`
  final): the views of each multi-declared vtable (84 groups, 355 views; old-name headers still used by the typecls20 reverts join
  their vtable's group) become one header `game/vt/<Primary>.h`: slot count and method address per slot from the DOL vtable words
  (vt+8 up to the next address the code references, cache `vtm21_refs.json`; 4,509 slots written with their DOL address as a
  comment), slot names from the views (most users; destructor / real names beat dummies; users of a view whose slot has another
  name get it renamed), data from the canonical view plus other views' members at the same MWCC-probed offset as anonymous-union
  aliases, constructors / methods as the union by signature (conflicting constructors become templates over the pointer type),
  bases re-pointed to the merged base (base-first). Headers that include a view get a re-pointed copy in game/vt/ ("dependent
  copies"). Every user is converted only when baseline and result are fptry-EXACT.
  - Data rule: the canonical view (most users) gives the data, **except when it has no own data members**
    (`struct X : B { virtual ~X() {} };`); then the view with the largest MWCC sizeof does (the fix for `undefined identifier
    'm1c'` / missing members of the fuller view's constructor). The rerun first tried the sizeof rule for every group
    (`VTM_DV=1`): it broke 100 users (`undefined identifier 'a'`, constructors of the canonical view lost their members), so it was
    stopped, every game/vt user was set back to its phase-20 text (`typerest21.py`, `restore_p21_all.tsv`; the restored texts
    re-verified 109 / 109 EXACT, `verify_p21c.tsv`) and the final pass ran on the same inputs as the first run.
  - `VTM_ROOT=<dir> VTM_PLAN=<file> typevtm.py --plan [--only VT,..]` is the dry run (headers to <dir>/game/vt, plan elsewhere).
- **Shared Activity, new `FP/typeact21.py`**: `game/Activity.h` = the one 0x10 Activity class (u16 flags or the AF view at 0,
  Owner *owner at 4, int id at 8, vptr at 0xc), union of the flag-head variants of act1/act1a/act1h/act3 (act1h's text already was
  the union; act3 = the default branches; the PC plain-C afs() branch is gated on ACT_AFS_DEFINED, which act1a/act1h define). The four
  port copies game/ctx/*.h include it instead of their own class: **95 / 95 includers EXACT** (`verify_act21.tsv`). (The "0x8 view"
  of phase 18 does not exist in the current copies: all four are 0x10.) DOL vtable 80311958 is this class (3 slots, slot 0 =
  80022bbc); its merged slot view is game/vt/Class_v80311958.h.
- **Looks-alike split, new `FP/typesplit21.py`** (`split21_conv.tsv`): each user of a looks-alike header (23 headers, one text,
  several DOL vtables per vt_evidence) gets its own copy `game/cls/<Name>_v<VT>.h`: 43 EXACT, 2 skipped (header included by another
  class header).
- **Pruning, new `FP/typeprune21.py`** (`prune21.tsv`): the live set is the include closure of the conv sources; 1,275 superseded
  old-name class headers (identical copies in `conv_p19/hdr/cls/`) and 165 unused game/vt headers of the aborted passes were removed.
  game/cls now 1,430 files, game/vt 126 (39 merged classes, 87 dependent copies).
- Drivers: `typerun21.py` (first run), `typerun21b.py` (never ran), `typerun21c.py` (rerun passes), `typever21.py` (final verify).

### Results
- typevtm final pass: **161 EXACT** (first run 158), 197 reverted; verify 161 / 161 EXACT (`verify_p21b.tsv`). Of the 19 typecls20
  reverts, 7 are converted (80115290 8011560c 80116ac8 80117f5c 801182d8 801190c8 8022e834), 12 still revert (Activity-derived
  800a39c8 .. 800b0c20: `illegal constructor/destructor declaration`; 801c3fd8 801c4524 80228cac 80230890 801124ac).
- Typevtm reverts by cause: `cannot construct X's base class` 23 (Class_v803145bc users: the merged base keeps no default
  constructor, it names a member of a view-specific base), `miss words 22/26` 19 (A_c80148298 / 80316cf0 destructor family:
  code differs, the merged destructor body or slot order is not the one these users compiled), other miss-words ~40, declaration
  syntax / illegal type ~20 (one-line class texts the statement splitter mis-reads), constructor-signature mismatches ~15.
- **Final re-verify after pruning** (`typever21.py`, hidden): every conv source on a class header or ctx copy (1,137): 1,133 EXACT, 4 compile
  TIMEOUTs under load (80232440 80236504 80236b1c 8023d350) re-run alone EXACT (`verify_p21_final_retry.tsv`): **1,137 / 1,137
  EXACT** against the final headers (`verify_p21_final.tsv`, `ver21_final.log`).
- Coverage (typestruct --report) is unchanged at **5,515 / 7,473**, raw accesses 3,676, private definitions 3,258: the phase-21
  work replaces shared headers by fewer, truer ones; it adds no new users.

### PC-port numbers (phase 21)
- One shared Activity (game/Activity.h) and one Owner (game/Owner.h) for all 95 context-header sources.
- 161 sources now see one class per DOL vtable for the merged groups (39 merged headers with DOL slot addresses); looks-alike
  headers no longer stand for several vtables (43 users split). Class headers in the live dir: 1,556 (phase 20: 2,662 incl. superseded).

### Next (phase 22)
- typevtm: keep constructors that name members of a view-specific base (add the base view's members as aliases, or emit the
  constructor out of the merged class) -> the 23 `cannot construct base` users; diff the 22/26 destructor family (A_c80148298)
  against its view; teach split_stmts one-line class texts. Then merge the remaining 45 groups whose merged header nobody uses.
- The 12 typecls20 reverts (Activity-derived `D::D(..) : Mid(..)` constructors after renames; 801c3fd8 / 801c4524 / 80228cac).
- The split looks-alike copies are views of their vtable's class: fold them into the vtable groups.
- Carried over: 346 struct reverts, 44 lost phase-17 conversions, 4 ptrint ints, EntityManager / T_8017053c sizes, a fresh flat
  pipeline run on top of the class texts, 64-bit layout checks for class headers.

## Phase 22 ([TYPES22], 2026-11-08)

Start: phase 21's final re-verify (`typever21.py`) finished 1,133 / 1,137 EXACT; the 4 "fails" (80232440 80236504 80236b1c
8023d350) were fptry TIMEOUTs under disk load and re-verify EXACT one at a time (`verify_p21_fix4.tsv`) -> **1,137 / 1,137**.
No recorded exact, original source or protected context header was changed. NOTE: no conv_p21 archive was made before this phase
(the overwritten phase-21 texts of the ~200 re-pointed sources are not kept); phase 23 should archive conv/ + game/ first.
Backups of the edited live headers: `data/types/p21hdr/`. Scratch (tests, scans): `src/match/FP/_o/t22/`.

### Changes
- **Entity class family, one class per vtable** (new `FP/typefam22.py`, logs `fam22_conv.tsv`, `fam22b_conv.tsv`): the 23
  `cannot construct base` users and the 22/26 destructor family. Findings, each proven by fptry:
  - the 27 views of 80311d24 differ only in the constant their default constructor stores in x18 (the entity type id 4, 5, 11,
    73 ..): game/vt/Class_v80311d24.h takes it as constructor argument, Class_v803145bc(int id) passes it on, and each entity
    class passes its own id as first member initialiser (`X::X() : Class_v803145bc(73) {}`; same li/stw). 8002ea68 is the
    out-of-line two-argument Class_v803145bc(int, int).
  - destructors: Class_v80316cf0's destructor is inline `{ c = 0; d = 0; }` (derived destructors inline it), Class_v80311d24 /
    Class_v803145bc have inline empty ones, and Class_v80314708 has **no** destructor (an inline empty base destructor still
    stores its vptr, which the DOL never does) - its slot 0 is the plain pure `v00()` the views already had.
  - slot count: Class_v80314708 now declares 69 slots [0]..[68] and Class_v80316cf0 appends its destructor -> the 70-slot DOL table
    (multiply-derived users put the secondary vptr at vtable+0x120; the phase-21 merged header had 81 slots, 11 "beyond the DOL
    table"). Port note: the DOL keeps the destructor in slot 0; MWCC only produces the DOL bytes with it appended, so slot order
    inside the entity vtables is not the DOL order (only the size is).
  - dependent copies (classes built on a view) go to game/vt/ re-pointed; an existing merged game/vt class is used as it is.
  Results: 110 + 13 EXACT (all 23 "cannot construct base", the A_c80148298 22/26 destructor family), 16 reverted.
- **Any vtable group with a hand-merged header, new `FP/typefam22b.py --fam VT[,VT]`** (logs `fam22b_<VT>.tsv`): view names
  `<Prefix>_v<VT>[_N]` (cls or vt) -> Class_v<VT>; dependent copies that already exist with other text are staged in game/s22/
  and replace the live copy only when every user of it converted EXACT (else the sources that used it keep their old text);
  source-level `inline X::X() {..}` duplicates of the merged constructor are dropped.
  - game/vt/Class_v8031b858.h (20 views): m14/m18/m1c after the 0x14-byte 80316cf0 (views with an int at 0x10 had the 0x10
    view of the base), 73 DOL slots (+[70] pure, [71] 80066a40, [72] 80066a44): **53 EXACT**, 44 dependent copies finalized,
    all 64 users of the header verified (`verify_p22_b858.tsv`).
  - game/vt/Class_v803301e8.h (10 views, m20..m40, 76 slots): **18 EXACT**; 8014c284 reverted (it defines the destructor out of
    line, the header has it inline).
  - 8031ccf0 / 8031cd00: the template constructor typevtm wrote (cast to one source's types) is now one `(const void *, const
    void *, int, int)` constructor (2 users re-verified); the 18 view users still revert: like 80311d24, each 8031cd00 view's
    default constructor stores per-class constants (5 function pointers + n), so they need the 6-argument base constructor
    passed through from the leaf constructor (same treatment as the entity id; not done yet).
- **Lost conversions restored, new `FP/typerestore22.py`** (`restore22.tsv`): exact sources without a conv file but with one in
  an archive conv_pN: the newest archived text is compiled against the current headers -> **104 of 112 EXACT** (the phase-17
  losses and earlier struct reverts); 8 fail on members the current headers no longer have (x6a8, x49c, x20 ..).
- **Identical private data structs, new `FP/typedup22.py`** (`dup22_plan.tsv`, `dup22_conv.tsv`): data-only structs (>= 3
  members, builtin member types) with the same member text in >= 2 exact sources (match_db exacts newer than srcinfo.json
  included) -> `game/dup/<Name>_d<first user>.h`; the definition becomes include + `typedef struct <New> <Name>;`. 36 headers,
  **89 EXACT** (27 sources that had no shared header; 23 of them are among the 95 exacts newer than srcinfo.json), 2 reverted
  (`typename redefined`), 4 kept (name used as a C tag).
- typestruct / typeconv re-run over the 253 still-unconverted sources with private types: 0 new (reasons in struct_none.tsv:
  no-members, base-class, unparsed-body, Pool templates, array-no-header-member).
- Helpers: `FP/typeusers22.py OUT HDR..` (re-verify every conv user of a header's include closure), `FP/typever22.py` (final).

### Results
- Converted and verified this phase: **387 sources** (typefam22 123, typefam22b 71, typerestore22 104, typedup22 89).
- Re-verifies: phase-21 final 1,137 / 1,137; users of the edited base headers 58 / 58 (`verify_p22_base.tsv`), after the slot
  trim 168 / 168 (`verify_p22_fam.tsv`), 8031b858 64 / 64, 8031cd00 2 / 2. Final `typever22.py` (hidden PC job, 372 sources:
  the closure of game/vt/Class_v80314708.h + Class_v8031cd00.h + all restored / dup sources) -> `verify_p22_final.tsv`,
  `ver22_final.log`: **372 / 372 EXACT, fails 0**.
- Coverage (typestruct --report, `run22_report.log`): **5,622 / 7,473** exact game sources on shared headers (phase 21: 5,515),
  raw byte-offset accesses 3,675, private struct/class definitions **3,151** (3,258); plus 23 of the 95 exacts newer than
  srcinfo.json (not in the report's denominator).

### PC-port numbers (phase 22)
- The entity hierarchy 80314708 > 80316cf0 > 80311d24 > 803145bc / 8031b858 > 803301e8 is one class per level for ~300 sources;
  the entity type id is a constructor argument instead of 27 copies of the class.
- game/dup/: 36 plain data structs shared by 2-6 sources each (Rec, O, P8, V3/V4, bit-field bytes F8 ..).

### Next (phase 23)
- Archive conv/ + game/ first (no conv_p21 exists).
- 8031ccf0 / 8031cd00 (18 users): pass the per-class 8031cd00 constants (n + 5 function pointers) from the leaf constructor
  through the 10-argument Class_v8031ccf0 constructor, as typefam22 does with the entity id.
- Remaining family reverts: 8003a2ac / 801da2fc (a 80316cf0 view with no destructor body), 801bf5b4 / 801d595c / 801f5704 /
  80228be8 / 8023cd0c (MI leaves on views of other vtables: merge 803320c8, 8033aa88, 8033d2b8, 8032fa20, 80330ca8 next),
  80176350 / 801d7f8c (22/30), 8028dc28 (x14), 8014c284 (out-of-line 803301e8 destructor).
- Other multi-view groups by remaining view users (`_o/t22/vtusers2.py`): 80311958 9, 80316c4c 9, 8031c1b8 5, 803236c8 5,
  8033a940 5, 80322e58 4, 8032b2b8 4 ...; then the 12 typecls20 reverts and the one-line class texts typevtm mis-splits.
- srcinfo.json is from 2026-11-06: 95 newer exacts are outside the flat pipeline; a fresh typescan would bring them in, but it
  re-ranks clusters (check headers.json mapping before running).
- Carried over: 8 restore failures (members missing from current headers), 4 ptrint ints, EntityManager / T_8017053c sizes,
  64-bit layout checks for class headers.

## Phase 23 ([TYPES23], 2026-11-08)

Start: archive first (`FP/typearch23.py`): src/match/types/conv -> **conv_p22/** (5,645 files) + `conv_p22/hdr/` (all of
src/include/game), headers_p22.json / conv_p22.tsv / struct_conv_p22.tsv, data snapshot `data/types/p22/` (every top-level file
of data/types incl. the phase-22 srcinfo/keys/access, plus type*.py as *_p22.py.bak). Backups of the two edited 8031cd00/ccf0
headers and the stale game/s22 stagings: `data/types/p22hdr23/`. No recorded exact, original source or protected context header
was changed. Scratch: `src/match/FP/_o/t23/`.

### Changes
- **8031ccf0 / 8031cd00 family, new `FP/typefam23.py`** (typefam22b with a hook; logs `fam23_ccf0.tsv`, `fam23_ccf0b/c.tsv`):
  the per-view constants of 8031cd00 (5 function pointers + n, from the view's default constructor or the M_c<addr> mix-in at
  x8..x1c) are appended to the leaf's `: Class_v8031ccf0(a, b, c, d)` mem-initializer (source and dependent copies); merged
  header changes: Class_v8031ccf0 got a `template <class A, class B>` 10-argument constructor (the views typed the owner / table
  arguments differently), Class_v8031cd00 got x8..x1c union aliases of f0..n. Findings: (1) mix-in functions named f1..f5 clash
  with the merged members f1..f3 inside the mem-initializer (MWCC took this->f1: lwz from 0x10(r31)) -> passed as `::f1`;
  (2) members a view typed as pointers (`T *x28`, `Own *a2c`) are read through a cast `((T *)x28)` (->, ==, call arguments).
  **18 / 18 EXACT**; all 20 users of the two headers re-verified (`verify_p23_ccf0.tsv`). Unused leftover game/vt dependent
  copies of the phase-22 revert run were removed first (archived in conv_p22/hdr).
- **typefam22b re-run over the merged groups that still had view users** (80316cf0 80316cd0 80316cc4 80314708 8031b858
  80311d24 803301e8 803145bc 8032d168; logs `fam23_<VT>.tsv`, `fam23b_<VT>.tsv`): **9 sources EXACT** (80175fc0 80219d00 8022fa30
  8022fad0 802307ec 8023cd98 8026ba40 8026c894 8028dc28 - the phase-22 revert 8028dc28 included), the rest revert as in phase 22.
  NOTE: typefam22b writes a staged game/s22 copy before compiling and leaves it when the user reverts; the next family run then
  reports `stage-clash`. Stale stagings were moved to data/types/p22hdr23/s22_stale/ (no source included game/s22).
- **Fresh typescan** (`typescan.py --export 11000`, as phase 18; log `scan23.log`): 7,577 exact game sources (was 7,473).
  **Rank remap, new `FP/typeremap23.py`** (`remap23.tsv`): the keys of every phase-22 header's old cluster vote for their new
  rank; 10,748 of 11,001 headers keep a rank (253 lose theirs: only matters for new conversions), header texts unchanged, so the
  re-ranking costs nothing. headers.json is the remapped file (phase 22: headers_p22.json).
- **Headers for clusters only the newest sources use, new `FP/typenew23.py`** (`new23.tsv`): typehdr.py ran as a dry run
  (TYPEHDR_OUT=_o/t23/hdr); dry-run headers of unmapped ranks used by the 66 new sources with raw accesses / private structs
  (plus their included pointee headers), names free in game/, were copied and added to headers.json; typeconv.py --only (29 / 29
  EXACT) and typestruct.py --only (+ --sizechk retry: 26 + 3 EXACT, 11 reverted); `--prune` removed the 72 copied headers no conv
  source's include closure uses. These are mostly single-source T_<anchor> headers (named offsets, not shared types yet).
- Final re-verify, new `FP/typever23.py` (every conv source that differs from conv_p22 or whose include closure has a header that
  differs from / is missing in conv_p22/hdr; hidden PC job): **85 / 85 EXACT** (`verify_p23_final.tsv`, `ver23_final.log`).

### Results
- Converted and verified this phase: **83 sources** (18 ccf0 family, 9 family re-run, 56 new sources via the flat / struct
  pipeline); every changed or affected source re-verified 85 / 85 EXACT.
- Coverage (typestruct --report on the fresh srcinfo, `run23_report.log`; `run23_report0.log` = same before the conversions):
  **5,701 / 7,577** exact game sources on shared headers (start of phase on the new denominator 5,645; phase 22 5,622 / 7,473),
  raw byte-offset accesses **4,242** (4,680 at the start on the new denominator: the 104 new sources brought ~1,000), private
  struct/class definitions **3,313** (3,357).
- Not done: the 12 typecls20 reverts (Activity 80311958 views; source-level helper inlines on Owner_872ba3 etc.), the MI leaves
  (8003a2ac / 801da2fc 36/36 op 100 %, 801bf5b4 / 801d595c / 801f5704 / 80228be8 / 8023cd0c), one-line class texts.

### Next (phase 24)
- Unconverted with something to convert: ~250 sources (raw accesses or private structs) out of 1,876 unconverted; the other
  ~1,600 have neither (nothing to name). Biggest raw-access pools are inside converted files: 4,242 left.
- 803236c8 (5 leaf views, now all on the merged ccf0; each view's constructor body differs -> merge needs constructor variants),
  80316c4c 9, 8031c1b8 5, 8033a940 5, 80322e58 (FeMenu, merged header is named FeMenu_v80322e58, typefam22b only knows Class_v),
  8032b2b8 4, 8033aa88 4.
- Family reverts: 80316cf0 10 users, 8031b858 5, 803301e8 3 (8014c284 out-of-line destructor), 803145bc 2, 80316cd0 2; MI
  leaves: merge 803320c8 / 8033aa88 / 8033d2b8 / 8032fa20 / 80330ca8; teach typefam22b to delete its staged copy on revert.
- The 12 typecls20 reverts, one-line class texts; the 11 typestruct reverts of new sources (struct_conv.tsv rows of 2026-11-08).
- The single-source T_<anchor> headers of the new sources: join them to existing types when later sources link the clusters.
- Carried over: 8 restore failures, 4 ptrint ints, EntityManager / T_8017053c sizes, 64-bit layout checks for class headers.

## Phase 24 ([TYPES24], 2026-11-08)

Start: archive first (`FP/typearch24.py`; its run hit the 600 s timeout during the header copy, finished by `FP/typearch24b.py`):
src/match/types/conv -> **conv_p23/** (5,701 files) + `conv_p23/hdr/` (all 12,920 files of src/include/game), conv_p23.tsv /
struct_conv_p23.tsv / headers_p23.json, data snapshot `data/types/p23/` (type*.py as *_p23.py.bak; typefam22b from its
pre-phase-24 copy `data/types/typefam22b_p23pre24.py.bak`). Backups of every edited live header: `data/types/p23hdr24/`.
No recorded exact, original source or protected context header was changed. Scratch: `src/match/FP/_o/t24/` (famdump.py writes
a family conversion + its dependent copies without touching conv; handconv.py applies a hand conversion when the original and
the new text are both fptry-EXACT, log `data/types/hand24.tsv`).

### Changes
- **typefam22b.py fixes**: (1) staged game/s22 copies written by a run are removed after it (`CREATED`; log rows `# unstaged`),
  so a revert no longer leaves a stale staging / `stage-clash` behind (game/s22 is empty after every phase-24 run); (2) `padfix`:
  a dependent copy that padded from the 0x10-byte view of a base (`char p[0x2c - 0x10]`) pads from the merged base's size
  (`- sizeof(Class_v8031b858)`; merged 80316cf0 is 0x14, 8031b858 0x20, 803301e8 0x44); (3) the merged name may be a typevtm
  `<Prefix>_v<VT>` header ("one declaration", e.g. FeMenu_v80322e58), not only Class_v<VT>; (4) `--clsprim` also re-points
  sources / copies that include the old game/cls copy of the primary name (few left: 4, all reverted on 80316cd0).
- **Entity family leaves** (`fam24_ent.tsv`, run with --fam 80314708,80316cf0,8031b858,803301e8,803145bc,80311d24,8032d168):
  - Class_v803145bc declares its 11 own DOL slots [70] pure .. [80] 8002e3d4 (81 slots; the MI leaves 8003a2ac / 801da2fc put
    the secondary vptr at vtable+0x14c). All 57 users of the edited headers re-verified (`verify_p24_hdr1.tsv`).
  - Inline destructors with an out-of-line switch: Class_v8032d168, Class_v803301e8 (and later Class_v80316c4c, Class_v8032b2b8,
    FeMenu_v80322dd8/80322f14/80323024/803232f0 constructors) declare `#ifdef CLASS_V<VT>_DTOR_OUTLINE` (`FEMENU_V<VT>_CTOR_OUTLINE`)
    -> out-of-line declaration, else the inline empty body derived destructors need; the one source that is the DOL's out-of-line
    copy (80175fc0, 8014c284, 8005de70, 80170764, 80112134 ..) defines the macro before its includes. Port note: same class,
    the macro only says which translation unit emits the copy. EntityManagerLoadPassOne_v8033a0b0's destructor is now inline.
  - Hand-fixed dependent copies: Class_v803403dc pads from sizeof(Class_v8031b858); Class_v80332320_2 drops m10 (it was
    80316cf0::e + flags); Class_v8033aa88_3 then merged Class_v8033aa88 (87 slots: 73 of 8031b858 + [73]..[86]).
  Result: 12 sources (8003a2ac 801da2fc 801d595c 801f5704 8023cd0c 80176350 801d7f8c 801f53b0 8028e07c 80228be8 80175fc0 8014c284).
- **New merged headers** (typefam22b re-points the users): game/vt/Class_v80316c4c.h (3 views; the `int x` at 0x54 of view _2
  belongs to the derived CharacterVariationsPs2_v8031b370, now a plain base CharacterVariationsPs2X_c80095b50 there) 9 / 9;
  Class_v8032b2b8 (id 55 passed to Class_v80311d24) 2 + 2 re-verified; Class_v8033aa88 3 (+ 80228be8 again); Class_v8033a940
  (q0/s0 views, no caller uses the slot name) 4 (+ 80228be8); FeMenu_v80322e58 4 and the four FeMenu leaf headers (constructor
  switch) the same 4 sources again; 8032b8c0 / 8032b9e0 / 8032d978 / 8033a0b0 groups 3 (80174368 8017422c 8017d3e0).
- **Destructor-only primaries, new `FP/typerich24.py VT=RICHVIEW`**: when game/vt/Class_v<VT>.h only declares `virtual ~X();`
  and the other view (a dependent copy already on the merged bases) has the data / constructor, the rich text becomes the one
  declaration: 8032bc2c 8032cbb0 8032cf1c 8032fc7c 803300b0 80330320 -> the 6 primary users re-verified (`verify_p24_rich.tsv`)
  and the 6 rich-view users converted (801734f0 8026bf10 80176458 8026a3e8 8026bcc8 8027007c).
- **Activity 80311958, new `FP/typefam24.py`** (typefam22b hook, log `fam24_act.tsv`): the merged header's one-argument template
  constructor (it hard-coded x8 = 0x3f and typed x4 as T_800ad8f4_3695) is removed; the one-argument views (_6 0x3f, _7 0xc2,
  _8 / _9 0x3e, _11 0x9b) pass their constant to the two-argument template constructor from the derived mem-initializer
  (`: Class_v80311958(a, 0x3e)`, same li/stw). 5 sources (800a3528 800b14d0 800ad8f4 800aecc4 801cbf4c).

### Results
- Converted and verified this phase: **48 sources** (conv texts that differ from conv_p23); all on one class per vtable instead
  of a per-source view. Final `FP/typever24.py` (every conv source whose text differs from conv_p23 or whose include closure has a
  header that differs from conv_p23/hdr; 61 changed headers): **115 / 115 EXACT, fails 0** (`verify_p24_final.tsv`,
  `ver24_final.log`, changed list `ver24_changed.txt`).
- Coverage (typestruct --report, `run24_report.log`): **5,701 / 7,577** unchanged, raw byte-offset accesses 4,242, private
  definitions 3,313: this phase replaced views by merged classes (both count as shared headers); no flat / struct work was done.

### Next (phase 25)
- Unconverted with something to convert (~250) and the raw-access pool inside converted files (4,242): needs new header fields
  (typehdr re-run on the fresh scan) before typeconv can name more offsets; this is now the biggest lever for the numbers.
- Merged 80316cd0 is wrong: it took `MP_c8012526c m` (64 bytes) from 8012526c's view while 8032fa20 embeds the class at 0x44 with
  b50 at 0x50 (<= 0xc bytes); split or re-derive it, then 801bf5b4 / 801bf43c / 80219d00 / 8028dc28 (the --clsprim reverts).
- Activity 80311958: 800ac37c (83/84), 800aeb9c (eq 43 %), 80153614 (96.7 % op) still revert; 80017290 uses view _12 whose
  constructor takes an int (x4 is an int there); views _7 / _11 / _12 declare no destructor.
- 8031c1b8 (5 users, on the Activity views) after the above; 803236c8 5 (constructor variants), 803240f0 3, 80323d34 3,
  80331348 (rich view on EntityManagerLoadPassOneBase_c8026d174(0x36, 0) = the out-of-line 803145bc(int, int)?), MI leaves
  8033a2f8 / 8033b798 / 8033ba5c / 8033bbdc / 8033be60 / 8033d2b8 / 8033a7a4 / 8033b8d8 (the two views use different
  secondary bases: S_c8003a2ac vs S_c8022dfe4, S1/S2_c80228cac vs 8033a94c/8033a940), 8031167c / 803118b8 / 80313ca8 /
  8031b168 / 8031c140 / 8031c154 / 8031c190 / 8031c1a4 pairs (`_o/t24/vtcmp.py` lists the remaining 42 unmerged groups).
- Carried over: 8 restore failures, 4 ptrint ints, EntityManager / T_8017053c sizes, 64-bit layout checks for class headers.

## Phase 25 ([TYPES25], 2026-11-08)

Coverage phase (raw byte offsets first). Start: archive first (`FP/typearch25.py`, hidden PC job, one script now: conv -> hdr ->
logs -> snapshot): src/match/types/conv -> **conv_p24/** (5,701 files) + `conv_p24/hdr/` (all 12,951 files of src/include/game),
conv_p24.tsv / struct_conv_p24.tsv / headers_p24.json, data snapshot `data/types/p24/` (type*.py as *_p24.py.bak). Pre-edit
copies: `data/types/typescan_pre25.py.bak`, `typehdr_pre25.py.bak`; every edited live header's phase-24 text in
`data/types/p24hdr25/` (102). No recorded exact, original source or protected context header was changed. Scratch:
`src/match/FP/_o/t25/` (scan, scan2..4 = dry-run typescan dirs, hdr, hdr2..4 = dry-run typehdr dirs, rawcls.py / rawna2.py =
raw-access classifiers, unconv.py = unconverted-source categories).

### Why 4,242 raw accesses were left
`_o/t25/rawcls.py` (every raw access left in the effective text, against access.json + headers.json): **4,137 of 4,242 had no
access.json entry at all** - typescan never gave their base variable a key. Cause: `key_of_expr` stripped `(` / `)` characters
with `e.strip('()')`, which also ate the inner closing paren of `(*(int *)((char *)p + N))` (lift) and of `M2C_FIELD(p, T **, N)`
(m2c), so pointer loads into locals (`t1 = *(int *)(r3 + 4); r30 = t1;`) never became F-keys and every access through such a local
was invisible to the whole pipeline (no votes, no header field, nothing for typeconv). Only ~100 accesses were "header lacks the
field" cases.

### Changes
- **typescan.py** (`--noderef25`, `--noglob25` turn the new parts off; `TYPESCAN_OUT` env = dry run into a copy of data/types):
  (1) pointer loads as aliases: `(*(T *)((char *)p + N))`, `*(T **)(p + N)`, `M2C_FIELD(p, T **, N)` (4-byte / pointer type)
  -> `F:<key of p>:N`; offset 0 forms `*(int *)(p)`, `*p` with `T **p`; (2) `T *x = <expr>;` declarations as aliases (the
  store guard skipped them) and two extra alias passes for load chains (`t1 = sda; t2 = *t1; t3 = *t2`), new names only (no
  extra soft edges); (3) file-level symbols as raw-access bases: `extern char D_x[]` -> G:, `extern char *D_x` / m2c
  `extern s32 sda13_mX` read through M2C_FIELD -> GP:; `sda13_` / `sdaNN_` names count as globals. Export raised to 13,000
  (all 11,849 clusters with an exact user).
- **typehdr.py**: `TYPEHDR_IN` env (read a dry-run scan dir); with TYPEHDR_OUT it is a full dry run, live headers untouched.
- **New `FP/typeremap25.py OLDH OLDKEYS NEWKEYS OUTDIR`** (typeremap23 with arguments): after each scan the existing headers keep
  their texts and take the new rank most of their old keys moved to (remap25.tsv; 292 / 113 / 68 / 20 headers dropped out of
  headers.json over the 4 scans - texts unchanged, their users keep them, only new conversions cannot pick them).
- **New `FP/typeraw25.py [--only] [--dry]`** (`TYPES_DATA` env = data dir): typeconv.convert() applied to the EFFECTIVE text
  (conv file, else the original block). typeconv only ever rewrote originals, so sources finished by typestruct / class passes
  kept raw accesses that later headers could name. Baseline (effective text) and new text both fptry-EXACT, else unchanged; the
  conv comment gets `+ TYPES25 raw pass: <headers>`. Log `data/types/raw25.tsv` (runs 1-9, logs raw25_run1..9.log).
- **New `FP/typeaddf25.py [--apply] [--exclude H,..]`**: header fields for "no-field" raw accesses (cluster has a header, no
  member at the offset): one size per offset, aligned, the header already has a member of that alignment, and the range lies in
  one `u8 _padXX[N]` line (layout-neutral split) or (no proven size, never used by value) after the last member. 140 fields in
  ~65 headers over 4 rounds (addf25.tsv = round 1 overwritten; `addf25_r2/r3/r4.tsv`; round 1 = the p24hdr25 backups' diff).
  Character was excluded (457 users to re-verify for 1 + 5 fields; next phase).
- **New `FP/typenew25.py [--apply] [--clash] [--prune]`** (`TYPENEW_DRY` env = dry-run header dir): for raw accesses whose new
  cluster has no header, the dry-run typehdr header (+ pointee headers game/ lacks) is copied to game/ and added to headers.json;
  `--clash`: name taken in game/ by another cluster's header -> copied as `<name>_r25` (`_r25b` ..). 592 copied over 4 rounds,
  `--prune` removed the 51 no conv source uses (`data/types/new25.tsv`). Mostly single-source T_<anchor> headers again.
- **New `FP/typearr25.py [--apply]`**: typestruct's `array-no-header-member:NAME@OFF` blocker -> an opaque `u8 NAME_x<OFF>[size]`
  member split out of the header pad (34 arrays in 33 headers, `arr25.tsv`), then `typestruct --only` (14 EXACT).
- typestruct.py --only over the private-struct candidates on the new snode ranks (struct25_run1..3.log): 39 + 14 + 7 EXACT.
- Final re-verify `FP/typever25.py` (as typever24 against conv_p24 / conv_p24/hdr; hidden job; 643 changed headers):
  **1,356 / 1,356 EXACT, fails 0** (`verify_p25_final.tsv`, `ver25_final.log`, changed list `ver25_changed.txt`).

### Results
- Converted and verified this phase: **878 conv texts** differ from conv_p24 (819 sources through the raw pass, 60 through
  typestruct, some both); 156 of them are sources that had no shared header before.
- Coverage (typestruct --report, `run25_report.log`; `run25_report0.log` = conv_p24 on the same srcinfo): **5,857 / 7,641** exact
  game sources on shared headers (start 5,701 / 7,634), raw byte-offset accesses **2,271** (start 5,906 on this denominator;
  phase 24 reported 4,242 on 7,577 - the newest exacts brought ~1,650, incl. 327 in the asm source 800bc724), private
  definitions **3,268** (3,320).
- What is left of the raw pool (rawna2.py / rawcls.py): ~1,150 are register names inside asm sources (not C accesses), ~120 stack
  buffers (`stk + N`), ~280 convertible accesses whose conversion changes codegen (reverted: mixed `(int)(t + 0x30)` address
  arithmetic next to member reads changes CSE; 55 sources), ~110 offsets no header can take (beyond a proven size, misaligned,
  would raise alignment, mixed sizes), ~600 bases typescan still cannot key (array elements `((char **)p)[i]`, ALLOC results,
  `(char *)(r28 + r31) + N`, nested-struct addresses `(struct Ring *)(m + 8)`).
- Unconverted with something to convert (unconv.py, before the last rounds): 115 private-struct sources (35 codegen reverts,
  included/union structs, Pool / class bodies typestruct cannot parse, no-pad arrays), 86 raw-only, 4 asm, 1 flags-skipped;
  ~1,617 unconverted sources have nothing to name.

### Next (phase 26)
- Raw pass reverts (55 sources, ~280 accesses): also rewrite the address arithmetic `(t + N)` / `(int)(t + N)` of the same base to
  `((char *)&X->f)` / `(int)&X->f` so the whole function uses one form; then typeraw25 again.
- Character: the 5 planned pad fields + ~87 convertible accesses (needs the 457-user re-verify; excluded this phase).
- typescan keys still missing: array-element loads `((T **)p)[i]` / `*(T **)(p + i * 4)` (element key), ALLOC / new results,
  nested struct addresses (`(struct Ring *)(m + 8)` -> by-value member type); typearr25 "no-pad" arrays (33: append when the
  header has no proven size).
- The ~590 new single-source T_<anchor> / *_r25 headers: join them with existing types when later scans link the clusters.
- From phase 24, not started: merged 80316cd0 (801bf5b4 / 801bf43c / 80219d00 / 8028dc28), Activity 80311958 reverts + 80017290,
  8031c1b8, 803236c8, the MI leaves and the 42 unmerged vtable groups.
- Carried over: 8 restore failures, 4 ptrint ints, EntityManager / T_8017053c sizes, 64-bit layout checks for class headers.


## Phase 26 ([TYPES26], 2026-11-08)

Coverage phase. Start: archive first (`FP/typearch26.py`, hidden PC job; conv + logs/snapshot first, then the header copy):
src/match/types/conv -> **conv_p25/** (5,857 files) + `conv_p25/hdr/` (all 13,492 files of src/include/game), conv_p25.tsv /
struct_conv_p25.tsv / headers_p25.json, data snapshot `data/types/p25/` (type*.py as *_p25.py.bak). Pre-edit copies:
`data/types/typescan_pre26.py.bak`, `typehdr_pre26.py.bak`; edited live headers' phase-25 texts in `data/types/p25hdr26/`
(guard fix + Character) and in conv_p25/hdr. No recorded exact, original source or protected context header was changed.
Scratch: `src/match/FP/_o/t26/` (scan, scan2 = dry-run typescan dirs, hdr, hdr2 = dry-run typehdr dirs, pipe.py = scan -> hdr ->
remap round, install.py, insp26.py / tr26.py = one-source conversion + fptry, noacc.py / locinc.py / unconv.py = classifiers).

### Changes
- **Raw-pass reverts were mostly not codegen** (`_o/t26/insp26.py` over the 55): 14 were include-guard clashes, ~20 had nothing
  left to convert on the newest scan, 3 effective texts do not compile in typeconv's wrapper (baseline-not-exact: 8008317c
  800e11c0 8022e33c), ~15 real codegen changes.
  - **Guard clash, new `FP/typeguard26.py [--apply]`** (`guard26.tsv`): typenew25 --clash renamed `T_x` -> `T_x_r25` everywhere
    but `\b` never matched inside `GAME_T_X_H`, so 44 `_r25` copies kept the original's guard and a source needing both lost one
    ("undefined identifier 'T_800672d8'"); 63 headers fixed (44 `_r25`, 19 game/cls copies sharing CLS_D_H / CLS_M2_H / CLS_DER_H).
    `FP/typenew26.py` (typenew25 with log new26.tsv, clash copies `_r26` with their own guard) no longer makes them.
- **New `FP/typeraw26.py`** (typeraw25 + fallbacks, log `raw26.tsv`, column addr-rewrites): (1) address arithmetic `B + N` of a
  converted base -> `((__typeof__(B))&((T *)(B))->f)` (same value/type); it compiles but never helped (MWCC then CSEs the member
  address into a register: 80234b9c `addi r31, r30, 0x30`), so (2) plain conversion, then (3) **partial**: leave raw the
  (base, offset) pairs whose address is also taken outside an access (`fn(p, p + 0x48)`, `(int)(t + 0x30)`), and for <= 10
  groups drop one more group at a time. 17 sources EXACT only through (3) (addr-rewrites < 0 in the log); the 80234b9c family,
  801470b0, 80101c00, 80199f24, 800e30bc.
- **Character**: `FP/typeaddf26.py --only Character --apply` (typeaddf25 with --only, backups p25hdr26): the 5 pad fields xd0 xd4
  xdd x4c7 x528; all **538 users of Character.h + the 63 guard-fixed headers re-verified EXACT** as a hidden batch
  (`verify_p26_char.tsv`, typeusers22.py); 80142698 80031130 8016bbd0 converted.
- **typescan local keys** (`--nolocal26` turns it off): a raw-access base nothing else keys (local from an untracked expression,
  ALLOC result, stack buffer, unkeyed parameter; not in asm sources; `(T *)(b + N)` only when b is a byte pointer / int or
  declared so in the body) gets `L:ADDR:FUNC:VAR`; typehdr gives the singleton cluster a T_ header (typehdr: clusters with
  only an L: root have an empty key list -> anchor = root). Two dry rounds (`_o/t26/pipe.py`, typeremap25, install, typenew26
  --apply / --clash, typeraw26): 159 + 38 + 16 headers copied (new26.tsv), 18 pruned (`typenew26.py --prune`).
- **New `FP/typearr26.py`** (typearr25 + append mode: header without proven size, array after the last member, type never used
  by value) 46 opaque arrays (arr26.tsv); **new `FP/typearr26b.py`** types 31 of them with the private element type
  (`u8 b_xc8[6]` -> typestruct's typed-array path `X->h[i]`; the cast form changed codegen in 800569e8-like loops); 12 skipped
  (element would raise the header's alignment). typestruct --only: 20 + 5 EXACT.
- **New `FP/typenewst26.py`** (unconv category struct-cluster-no-header: dry-run header of the private struct's rank copied,
  `_r26` on a clash): 21 headers, typestruct 3 EXACT (8008b24c 8008b2f8 80091658); unused copies pruned (`_o/t26/prunest.py`).
- Final re-verify `FP/typever26.py` (as typever25 against conv_p25 / conv_p25/hdr; hidden job; 312 changed headers):
  **740 / 740 EXACT, fails 0** (`verify_p26_final.tsv`, `ver26_final.log`, changed list `ver26_changed.txt`).

### Results
- Converted and verified this phase: **219 conv texts** differ from conv_p25 (182 sources through the raw pass, 28 through
  typestruct, some both); **73 of them are sources that had no shared header before**.
- Coverage (typestruct --report, `run26_report.log`): **5,930 / 7,658** exact game sources on shared headers (start 5,857 / 7,641),
  raw byte-offset accesses **1,853** (start 2,271), private definitions **3,257** (3,268).
- What is left of the raw pool (`_o/t26/noacc.py`, rawcls.py): 1,342 inside 32 asm sources, 176 struct-typed address casts
  (`(struct Ring *)(m + 8)`, bit-field views `(F8 *)(c + 0x233)`, `(BF8 *)` - typescan records only scalar accesses), ~177 in
  function-like macro bodies (`#define XC4(o) (*(int *)((char *)(o) + 0xc4))`: they vote but are no rewrite targets), 113
  no-field (beyond proven size / misaligned / would raise alignment), 16 in-array.
- Unconverted with something to convert (unconv.py): 97 private-struct sources (49 typestruct codegen reverts, 47 blocked:
  included-or-union 25 = Owner / Activity / BF of the local G2/act3.h + G3/act.h, unparsed template bodies (Pool<T>) 20+,
  base classes 10, no-members 8), raw-no-keys 16 (struct casts above), raw-with-header 12 (3 baseline-not-exact, 3 codegen).

### Next (phase 27)
- Struct-typed address casts: record `(S *)(b + N)` (non-scalar) as an access of the by-value member at N (opaque member of
  sizeof(S), or the bit-field byte unit) so the 176 casts and the 16 raw-no-keys sources convert (`((S *)&X->f)`).
- G2/act3.h / G3/act.h (93 + 20 includers, 9 unconverted act.h-only sources): Owner is a Character view (timer at 0xe0..0x1b0);
  map Owner onto Character / Activity onto ActivityBase in the local headers once, then re-verify all includers.
- typestruct codegen reverts (49): typed arrays for the 12 alignment-blocked headers (allow when the type is never used by value),
  then a partial typestruct (convert only the members whose rename keeps codegen, like typeraw26's partial step).
- Function-like macro bodies: rewrite the macro body when every expansion's argument keys to one header.
- From phase 24/25, not started: merged 80316cd0 split (801bf5b4 / 801bf43c / 80219d00 / 8028dc28), Activity 80311958 reverts +
  80017290, 8031c1b8, 803236c8, the MI leaves and the 42 unmerged vtable groups (no coverage gain: those sources are on views).
- The ~800 single-source T_<anchor> / *_r25 / *_r26 headers: join them with existing types when later scans link the clusters.
- Carried over: 8 restore failures, 4 ptrint ints, EntityManager / T_8017053c sizes, 64-bit layout checks for class headers.


## Phase 27 ([TYPES27], 2026-11-08)

Coverage phase (private definitions first). Start: archive first (`FP/typearch27.py`, hidden PC job): src/match/types/conv ->
**conv_p26/** (5,930 files) + `conv_p26/hdr/` (13,695 files of src/include/game), conv_p26.tsv / struct_conv_p26.tsv /
headers_p26.json, data snapshot `data/types/p26/` (type*.py as *_p26.py.bak). No recorded exact, original source, shared
header or protected context header was changed; only new game/dup headers were added. Scratch: `src/match/FP/_o/t27/`
(pgroups.py = private definitions grouped by body, casts.py = struct-cast classifier, dup_*.txt = header use lists).
The PC was disk-bound all phase (other agents; one fptry 10 s, file scans 10-30 min), so the work was ordered by gain per compile.

### Changes
- **Why 3,257 private definitions were left** (`_o/t27/pgroups.py` -> pgroups.tsv): 1,980 distinct (name, body) pairs; 1,572
  definitions sit in groups of identical text in >= 2 sources, ignoring the name ~1,750. Most are the one-byte bit-field views
  typestruct writes (`struct F8_bf0 { u8 a0 : 1, .., a7 : 1; };` in 308 sources, b0..b7 179, a..h 106, `u8 f7_1 : 1;` 58 ..),
  then M44 / V4 / V3 / Tm / char-pad blocks. typedup22 had skipped them (>= 3 members, name kept as typedef only, `struct NAME`
  uses blocked it).
- **New `FP/typedup27.py`** (typedup22 widened; plan `data/types/dup27_plan.tsv`, log `dup27_conv.tsv`): top-level data-only
  definitions (no '(' / nested braces; member types builtin or a game/ type name), key = kind + base + body with the name
  ignored; a key used by >= 2 sources -> `game/dup/<New>.h` (reuses an existing dup header with the same body; 8 one-bit fields
  -> `Bits8_<first>`, e.g. Bits8_a0 / Bits8_b0 / Bits8_a / Bits8_f0 / Bits8_g0; else `<Name>_d<first user>`). The definition
  is replaced in place by the include + `typedef struct <New> <Name>;`, `struct Name` uses become `Name`, forward
  declarations go. 152 new headers (160 written, 8 pruned unused). Run order: unconverted sources first, then by definitions.
  **1,085 EXACT**, 2 reverted (`typename redefined`: 8004d66c 8004b050), 2 baseline-not-exact (80015898 800659b0); stopped
  at the time budget with ~250 sources of the plan not yet tried (rerun `typedup27.py --jobs 3`: it skips logged sources and
  reuses the headers by body).
- **New `FP/typecast27.py`** (log `cast27.tsv`): struct-typed casts `(S *)(b + N)` / `M2C_FIELD(b, S *, N)` -> `((S *)&((T *)
  (b))->f)` when b keys to one header with a member starting at N. Classifier (`_o/t27/casts.py`, 172 casts in 115 non-asm
  sources): 107 bases without any key, 50 no member at N (inside a pad: `struct Ring` at 8 in 7 sources, BF7c, F50c2 ..),
  8 bases on 0 / 2 ranks, 7 convertible -> **7 EXACT** (8012e9ec 8014172c 80206810 80227948 8022a19c 80251d10 80252278),
  801409d8 reverted (op 99.1 %).
- **New `FP/typemacro27.py`** (macro bodies, `#define XC4(o) (*(int *)((char *)(o) + 0xc4))`): dry run found **0**
  candidates - no macro has all expansions on plain identifiers keyed to one header (the arguments are expressions / unkeyed).
- Final re-verify `FP/typever27.py` (as typever26 against conv_p26 / conv_p26/hdr; hidden job, 3 jobs): see Results.

### Results
- Converted and verified this phase: **1,091 conv texts** changed (1,085 typedup27 + 7 typecast27, one source in both), each compiled fptry-EXACT
  with its final text before it was written; **41 sources had no shared header before** (most typedup27 users already had a
  conv file).
- Coverage (typestruct --report, `run27_report.log`): **5,971 / 7,658** exact game sources on shared headers (start 5,930),
  raw byte-offset accesses **1,842** (1,853), private definitions **1,923** (3,257: -1,334, mostly the bit-field views).
- Final re-verify (`FP/typever27.py`, 152 changed headers = the new game/dup ones, 1,091 sources): **1,091 / 1,091 EXACT, fails 0**.
  First run (3 jobs) `verify_p27_final.tsv`: 175 EXACT, then only 100 s fptry TIMEOUTs while the PC was saturated -> stopped;
  the other 916 rerun with 1 job (`verify_p27_final2.tsv`, `ver27_final2.log`): 915 EXACT + 8003d900 TIMEOUT, which compiled
  EXACT in 4 s when run alone (`_o/t27/v/`). Changed list `ver27_changed.txt`. The hidden jobs survived a session restart.
- Not done (time / PC load): Owner / Activity of G2/act3.h + G3/act.h, the typestruct codegen reverts, partial typestruct.

### Next (phase 28)
- Finish typedup27 (~250 sources of the plan; then `--min 1` style leftovers: an existing dup header takes its last users), then
  lift the dup bit-field views into the owning headers: most `BFxxx_bf0` / `Bits8_*` views are bytes of Character / Owner
  (0x1b0, 0x233..0x236, 0x30c, 0x4c6, 0x5d0): declare them once as bit-field members there and drop the casts (needs the
  Character user re-verify).
- Singleton private definitions (~1,500 left after typedup27): class bodies with methods (Q / H on T_80150134, 13 sources each:
  same text, but member functions -> needs a header with the method bodies, typedup27 rejects '('), Pool<T> templates, base classes.
- Struct casts: 50 no-member-at-N casts need an opaque member split out of the pad (size = sizeof the cast type; typearr-like),
  107 unkeyed bases need typescan keys (array elements, `(char *)(r28 + r31) + N`).
- G2/act3.h / G3/act.h Owner -> Character, Activity -> ActivityBase (9 act.h-only sources, 113 includers to re-verify).
- typestruct codegen reverts (49) / partial typestruct; carried over from phase 26: 80316cd0 split, Activity 80311958 reverts,
  8031c1b8, 803236c8, MI leaves, 42 unmerged vtable groups, ~800 single-source T_ headers, 8 restore failures, 4 ptrint ints,
  EntityManager / T_8017053c sizes, 64-bit layout checks.


## Phase 28 ([TYPES28], 2026-11-08 / 11-10 stopped, rerun 2026-11-11)

Coverage phase. Archive: `FP/typearch28.py` (conv -> **conv_p27/**, logs conv_p27.tsv / struct_conv_p27.tsv / headers_p27.json,
snapshot `data/types/p27/`) + `FP/typearch28b.py` (finished conv_p27/hdr/ from live headers with mtime < T0 = 2026-11-08 23:45:25;
the 13 headers written later by the stopped runs listed in `post27_headers.txt`). The PC was disk-bound again (60+ python
processes of other agents; a filecmp walk of the 13.7k headers (`typever28.py --list`) did not finish in 15 min), so the
post-27 change set was taken by mtime: `post27_conv.txt` (29 conv texts) + post27_headers.txt (13 new game/dup headers).

### Changes
- **Rerun pre-check**: the 29 conv texts the stopped runs wrote (typedup27 rerun) re-verified: 28 EXACT (`verify_p28_pre*.tsv`,
  `verify_p28_pre3.tsv`), 801de12c TIMEOUT (re-checked in the final verify). Nothing reverted.
- **typedup27 finished** (`typedup27.py --jobs 2`, `dup28_run2.log`): 177 + 27 (stopped runs) = **204 EXACT**, 10 reverted (9 of
  them 100 s fptry TIMEOUTs under load: retry), 3 baseline-not-exact. The plan is now exhausted at --min 2.
- **New `FP/typepad28.py`** (the 50 no-member-at-N struct casts): splits the header pad covering N into `u8 _padP[N-P]` +
  `u8 xN_v[rest]` (opaque byte member, same layout) and converts the cast to `((S *)&((T *)(b))->xN_v)` via typecast27's work.
  19 headers edited (old texts in `data/types/p27hdr28/`, list `pad28_headers.txt`), 7 groups had no covering pad (nopad: cast
  past the last member). **20 EXACT**, 800e7694 reverted (op 99.2 %), 801bafe0 TIMEOUT, 8013f0a4 / 8018a870 baseline-not-exact.
  Log `pad28.tsv`.
- **New `FP/typebits28.py`** (dup bit-field views -> Character bit members): `--scan` finds 132 of the 461 Character users
  with liftable one-bit views over 16 flag bytes (flags233 48, flags234 27, anim_flags 25, flags5d0 25, flags239 23, state30c 21
  ..). `--header` turns each into `union { u8 M; struct Bits8_m M_b; };` (game/dup/Bits8_m.h, m80..m01 = mask). It was applied
  and then **restored** to the phase-27 text (p27hdr28/Character.h, cmp-identical to conv_p27/hdr) because the 132 rewrites +
  the 461-user re-verify did not fit the time left; no source uses Bits8_m.h yet.
- Final re-verify `FP/typever28b.py` (hidden, 2 jobs): post-27 texts + dup/pad EXACTs + all users of the 19 pad headers and the
  post-27 dup headers = 285 sources -> **285 / 285 EXACT, fails 0** (incl. 801de12c) (`verify_p28_final.tsv`, `ver28_final.log`, list `ver28_changed.txt`).

### Results
- Converted this phase: **223 conv texts** (204 typedup27, 20 typepad28, one in both), each fptry-EXACT with its final text
  before it was written; 3 of them are sources with no shared header before.
- Coverage: **5,974 / 7,658** exact game sources on shared headers (5,971 + 3); raw byte-offset accesses 1,842 (the pad pass
  converts struct casts, not scalar accesses); private definitions about 1,710 (1,923 minus the ~210 typedup27 replaced;
  typestruct --report not rerun: too slow on the busy disk).

### Next (phase 29)
- Run `typebits28.py --header`, then `typebits28.py --jobs 2` (132 sources), then re-verify all 461 Character users hidden in
  batches (typeusers22 / typeverify --only); revert the header if any unchanged user fails.
- Retry the TIMEOUT reverts when the PC is quiet: typedup27 (`--only` 801e2098 801e329c 801ec04c 801fd21c 80202508 8020bebc
  802351a4 8024aa4c 8024ac4c 8024bf1c; first remove their reverted lines from dup27_conv.tsv), typepad28 801bafe0.
- Struct casts: 7 nopad groups (cast past the last member: append an opaque member when the type is never used by value), the
  107 unkeyed bases (typescan keys for array elements / `(char *)(r28 + r31) + N`).
- G2/act3.h / G3/act.h Owner -> Character, Activity -> ActivityBase; typestruct codegen reverts (49) / partial typestruct; the
  rest of the phase-27 carry-over list.


## Phase 29 ([TYPES29], 2026-11-11)

Character bit-field lift + leftovers. The F: disk was saturated all phase (another job's resourcecompiler, queue ~9, 0 % idle:
one file create 1.6 s, delete 9 s; a python script in `FP/_o/` did not even start in 30 min because Python lists its own
script folder (sys.path[0]) - never put driver scripts in `_o/`).

### Changes
- **Archive** (`FP/typearch29.py` + `FP/typearch29b.py`): per-file copies ran at < 1 file/s, so the archive is zip files:
  `src/match/types/conv_p28.zip` (all 5,974 conv texts), `data/types/p28.zip` (conv/struct_conv/headers logs as *_p28 + data
  snapshot + type*.py as *_p28.py.bak), `src/match/types/conv_p28_hdr.zip` = overlay of the 34 headers changed since conv_p27/hdr
  (mtime >= 2026-11-08 23:45:25, list `hdr_overlay.txt` inside) + Character.h phase-28 text; full phase-28 header view =
  conv_p27/hdr + this overlay (a full 13.7k-header zip read 1 MB in 25 min and starved the other jobs). The 650 files of a first
  per-file attempt are in `conv_p28_partial/` (not the archive).
- **Character bit-field lift** (`FP/typebits29.py` chain = typebits28 --header, typebits28 --jobs 2, re-verify): 16 flag bytes of
  game/Character.h are now `union { u8 M; struct Bits8_m M_b; };` (anim_flags flags233..236 flags239 flags23a x23b flags308
  state30c health_flags42 x4c6 x56c x56d flags5d0 x5d1; game/dup/Bits8_m.h, m80..m01 = mask). typebits28.members() fixed
  (after --header it did not see the union members: "liftable views 0"). Sources: **129 EXACT**, 3 reverted (8012b608 8013ce10
  80144338: their x56c view is on a non-Character base, `x56c_b is not a member`), log `bits28.tsv`.
  **Re-verify of all 461 Character users: 461 / 461 EXACT, fails 0** (`verify_p29_char.tsv`, groups in `ver29_char_list.txt`:
  g1 = 93 unchanged users naming a lifted member, g2 = 239 other unchanged, g3 = the 129 rewritten; own temp dir types/_try29,
  300 s per fptry, 2 jobs, 07:29-08:34). The lift is kept. `FP/typebits29r.py --park / --reapply` (save lifted texts to
  bits29_lifted.zip and restore the phase-28 texts, or back) was written for an unfinished verify and not needed.
- **Timeout retries** (`FP/typeretry29.py`, TC_TIMEOUT=400; typeconv.fptry now reads the TC_TIMEOUT env var, default 100):
  typedup27 801e2098 801ec04c 801fd21c 80202508 8020bebc 802351a4 8024aa4c 8024ac4c 8024bf1c 801e329c (the Character user run
  with --char, then in the g2 verify) **10 EXACT**; typepad28 801bafe0 **EXACT** (x10_v of T_801b56f8). 11 / 11.
- **No-pad casts** (`FP/typepad29.py`, log `pad29.tsv`, old headers `data/types/p28hdr29/`): the 7 casts past the last member
  of a single-source T_ header got `u8 _padE[..]` + `u8 xN_v[S]` appended (S = 1 for the BF8/BF12 views, 0x40 for B_d80091ca4)
  and the cast converted: **7 / 7 EXACT** (80066724 80096960 8020192c 8020352c 80269e90 8026c108 8028bbe0; no other header users).
- Not done: the 107 unkeyed casts (groups: `(struct Ring *)(m + 8)` 28 with an unkeyed local m, `D_803849c8 + N` 18 /
  `D_8044ab24 + N` 6 on extern char arrays, `(char *)s + 8` 11, `ap + 1` 7 ..: need typescan keys for locals / global arrays);
  Owner / Activity of act3.h / act.h (Owner -> Character renames every Owner member use in ~113 includers; not started while the
  Character verify held the PC); typestruct codegen reverts.

### Results
- Converted and verified this phase: **147 conv texts** (129 bit lift + 11 retries + 7 no-pad casts), each fptry-EXACT with its
  final text; plus the 461-user Character re-verify 461 / 461.
- Coverage (`typestruct.py --report`, `run29_report.log`, taken after the bit lift / most retries): **5,971 / 7,658** exact game
  sources on shared headers (phase 28's "5,974" was an estimate; the report counts 5,971), raw byte-offset accesses **1,798**
  (1,842), private definitions **1,742** (estimate ~1,710; report 1,923 in phase 27). Character is used by 469 sources.

### Next (phase 30)
- 107 unkeyed struct casts: typescan keys for locals assigned from a keyed expression (`m` in the 28 `(struct Ring *)(m + 8)`)
  and for extern char-array globals (D_803849c8 / D_8044ab24 -> a T_ header per global, member at N).
- Remaining bit-field views not on Character (8012b608 8013ce10 80144338 x56c on another base; Owner f1b0/f233.. views):
  the same union lift on their real owner headers.
- G2/act3.h / G3/act.h: Owner -> Character (map member names t1/n/state/f1b0.. onto the Character names, rename in the
  includers, re-verify ~113; run it as one hidden chain like typebits29), Activity -> ActivityBase.
- typestruct codegen reverts (49) / partial typestruct; the rest of the phase-27 carry-over list.
- On a saturated disk: archive with zip files, keep driver scripts out of `FP/_o/`, use a resumable verify log.


## Phase 30 ([TYPES30], 2026-11-11)

Unkeyed struct casts + Owner -> Character. F: was 0 % idle again (one fptry 1-1.5 min under load), so every batch ran hidden
with 1-2 jobs and its own temp dir (types/_try30, _try30o, _try30v); launcher `FP/typelaunch30.py LOG cmd..` (CREATE_NO_WINDOW |
BELOW_NORMAL, stdin null).

### Changes
- **Archive** (`FP/typearch30.py`, overlay zips only, nothing copied per file): `src/match/types/conv_p29.zip` = the 146 conv
  texts whose content differs from conv_p28.zip (list conv_changed.txt inside), `conv_p29_hdr.zip` = the 9 headers changed in
  phase 29 (mtime 05:10..08:35, list hdr_overlay.txt), `data/types/p29.zip` = conv/struct_conv/headers logs as *_p29 + the
  data/types files and FP/type*.py changed in phase 29. Full phase-29 view = conv_p28.zip + conv_p29.zip; headers =
  conv_p27/hdr + conv_p28_hdr.zip + conv_p29_hdr.zip.
- **Unkeyed casts** (`FP/typecast30.py`, log `cast30.tsv`; input = the 76 'nokey' sources of `_o/t27/casts.tsv`), no typescan
  rerun needed:
  R `(struct Ring *)(B + 8)` (B = Character::combat_mgr locals m / s / c / mg / p) -> `((struct Ring *)&((T_sda_m6c50 *)(B))->x8_v)`:
  the ring manager IS T_sda_m6c50 (x8_v = the phase-28 opaque member at 8, xd0 = ring.pending), header unchanged. (A first
  RingMgr.h view was used for 3 sources, then switched to T_sda_m6c50 and removed.)
  G `(S *)(D_x + N)` on extern array globals -> a member of the global's header: D_803849c8 + 0x1c -> existing
  T_803849c8::x1c (19 sources, `FP/typefixg30.py` moved them from a first G_ view), new game/G_D_8044ab24.h (opaque x8_v /
  x10_v / x18_v, 2 sources) and game/G_D_8035B330.h (x3ee0_v, 1 source; T_8035b330 has no member there).
  D the base declared `T *b` (typedef resolved) with an included shared header member at N (8004f294 Character flags233,
  8017b78c T_sda_m7f78).
  **56 / 56 EXACT**, 0 reverted. 20 'nokey' sources left (bases with no type: `ap` byte pointers, `arg0` / `temp_r3` char *,
  stk, e/o/s/el locals of private types).
- **Owner -> Character** (`FP/typeown30.py`, log `own30.tsv`): act3.h / Owner.h are NOT edited; two new headers
  game/ctx/act3c.h (act3.h with `typedef struct Character Owner;` from game/Character.h; defines B8 / Tm / V4 / C0 / Sp and
  sets GAME_OWNER_H so a later game/Owner.h include is a no-op) and game/ctx/actc.h (G3/act.h on act3c.h). Each includer is
  switched one at a time (include swap + every Owner member access renamed to the Character member at the same offset:
  t1 anim_time, t2 anim_rate, t3 anim_time_prev, t4 anim_frame_err, n anim_frame, n2 anim_frame_end, state anim_id,
  x232 alliance_group, x237 kill_flag, x31a health_hp, x34c health_mode, xc4 char_type, x50 yaw.f, x44 x44.b[0]; type views
  where Character's member type differs: tm -> `(Tm *)&X->tm`, f1b0 / f233.. / f5d0 -> `(*(B8 *)&X->anim_flags)` etc., xbc ->
  `(B8 *)X->progress`, xc0 -> `(struct C0 *)X->power.w`, x188 -> `(char *)X->skeleton`, x310 -> `(struct Sp *)X->health_stats`,
  x544 / x548 / x5b4 void * views; MAP in the script). Only accesses whose object is Owner-typed are renamed (`Owner *x`
  declarations in the text or in its included game/cls headers, chains ending in `owner`, `(*(Owner **)&..)` casts).
  `--cls`: game/cls headers with inline methods on Owner members are rewritten only when the source is their sole user
  (A_c80018e78.h, A_c80025674.h; old texts in data/types/p29hdr30/). **91 / 92 includers EXACT**; 80150134 reverted
  (its Owner uses sit in the shared class header T_80150134 / cls headers with other users: `char_type` undefined there).
- Final re-verify `FP/typever30.py` (hidden chain `FP/typechain30.py`, 2 jobs, resumable log `verify_p30_final.tsv`): the 147
  phase-30 conv texts against the final headers; started 11:00, ~1 compile/min on the saturated disk, so it was still running
  when the phase stopped (rerun `typever30.py --jobs 2`: skips the addresses already EXACT in the log).

### Results
- Converted this phase: **147 conv texts** (56 struct-cast + 91 Owner -> Character), each compiled fptry-EXACT with its final
  text before it was written (the shared act3c.h / actc.h / G_ headers were written before the first compile and not changed
  after); no recorded exact text was changed otherwise.
- Coverage: `typestruct.py --report` was started at the end (`run30_report.log`, hidden); the Owner sources were already on
  shared headers (game/Owner.h), and the casts are not counted as raw scalar accesses, so the headline numbers stay about
  5,971 / 7,658, raw 1,798, private 1,742 until the report lands. Port gain: the 91 act3 includers now use Character itself.

### Next (phase 31)
- Read `run30_report.log` / finish `typever30.py`; revert any FAIL to its conv_p29 text (conv_p28.zip + conv_p29.zip).
- 80150134 + the other T_80150134 / shared cls-header users: rewrite the class headers' Owner uses with typeown30's rewrite()
  and re-verify all their users together; then retire game/Owner.h for the act1a / act1 / act1h context headers the same way
  (act1c.h ..), and Activity -> ActivityBase.
- The 20 nokey casts: per-source T_ views only after their base gets a type (arity / Ghidra types for `arg0` / `temp_r3`).
- typestruct codegen reverts (struct_conv.tsv: 294 last-row reverted, many already converted by later passes - list the ones
  with no conv file first) / partial typestruct; the phase-27 carry-over list.


## Phase 31 ([TYPES31], 2026-11-11)

Owner / Activity leftovers, the T_80150134 handle model, and **T_ views of Character -> Character**. Phase 30's final re-verify
had finished 147 / 147 EXACT (`verify_p30_final.tsv`), report `run30_report.log`: 5,982 / 7,658 sources on shared headers, raw
1,724, private 1,742. The disk was saturated in the first hour (a 6k-file read took ~25 min) and quiet later (~10 fptry/min).
Batch temp dirs and scratch scripts in `<local path>` (fptry compiler temp <local path>); launcher
`FP/typelaunch30.py`, 1-2 jobs, TC_TIMEOUT=500.

### Changes
- **Archive** (`FP/typearch31.py`, overlay zips only): `src/match/types/conv_p30.zip` = the 147 conv texts that differ from the
  phase-29 view, `conv_p30_hdr.zip` = the 6 headers changed in phase 30 (mtime 08:35..10:19), `data/types/p30.zip` = logs as
  *_p30 + changed data/types files and FP/type*.py. Full phase-30 view = conv_p28 + conv_p29 + conv_p30 zips; headers =
  conv_p27/hdr + conv_p28_hdr + conv_p29_hdr + conv_p30_hdr.
- **80150134** (the phase-30 revert): its `undefined char_type` came from typeown30 renaming `ow->xc4` of a second local `ow` of
  type OwnerC (= T_80150134_835, a 1-source view of a->owner). That view is dropped (`Owner *ow = a->owner;`, xc4 = Character
  char_type, both s32) and the text converted with typeown30's rewrite(): **EXACT** (logged in own31.tsv). The T_80150134 class
  headers themselves have no Owner uses; their real duplication was the handle model below.
- **One shared handle model** (`FP/typehnd31.py`, new `game/cls/Hnd_T80150134.h`): the G3/hnd.h classes `struct Q :
  T_80150134_66 { alive(); match(); }`, `struct H : T_80150134 { valid(); }`, `typedef T_80150134_67 P;` were private copies in
  13 sources; 4 more (80015b7c 80031a14 80031b34 80031d20) had the same classes on their own clusters with the same layout
  (T_80015b7c_2256 / _3416 / _7883 ..; owner x78 / id x84 / x0). All 17 now include the header: **17 / 17 EXACT** (hnd31.tsv,
  hnd31b.tsv; 802013c4's private H_bf8 = Bits8_f0).
- **act1 context headers: Owner -> Character** (`FP/typeown31.py`, typeown30's method): new game/ctx/act1c.h / act1ac.h /
  act1hc.h (copies of game/ctx/act1*.h with game/Character.h + `typedef struct Character Owner;`, inline helpers rewritten by
  typeown30.rewrite(); the B8/Tm/V4/C0/Sp block is skipped when act3c.h came first, guard GAME_CTX_OWNC). All includers
  switched: **22 / 22 EXACT** (own31.tsv). No conv text includes game/Owner.h or game/ctx/act1*.h / act3.h any more (still used
  by nobody but the archive; kept).
- **Activity -> ActivityBase**: ActivityBase.h (6 C users) is the C view of game/Activity.h; its members x4 / xc are renamed
  `owner` / `vtbl` (owner kept `char *` so the users' byte arithmetic is unchanged; old text data/types/ActivityBase_p30.h.bak;
  T_8015bbb8's in T_8015bbb8_p30.h.bak). All 6 users rewritten and re-verified: **6 / 6 EXACT** (ab31.tsv). C sources cannot use the C++ class itself.
- **No-key struct casts** (cast31.tsv): bases typed by hand where the type is known: 80258a00 (T_8002ebcc_199::x236_v),
  8025a1cc (Character flags234 / flags236), 80043d7c / 801d7598 / 8014caf4 (`(char *)o + 0x24c` = Character::x24c, the
  activity flag bytes), 80204d8c (the 0x1c name object of 8015bbb8 = T_8015bbb8, new opaque member x4_v; its other user 80204c28
  re-verified): **6 + 1 EXACT**. Left 13: stride walks over private arrays (80193e28 80194014 8024cb14 800a006c 8016419c
  80090fb8 8008bb90 80077140), the 4 F8 `ap + 1` views of `&victim->activity` (8004a71c 8004b050 8004c384 8004d66c), 8026f790
  (stack buffer), 80206204 (+0x54 BF8 on an object reached only through a vtable).
- **Virtual-slot classes** (`FP/typedup31.py` = typedup27 whose defs() also takes bodies made only of `virtual R name(args);`
  declarations with builtin / shared types): 6 identical bodies in 18 sources -> game/dup/O24_d8006b4fc, VA_d800456fc,
  O_d80174ff4, Obj25_d800f3590, VO_d80156b48, Ob_d8016399c: **18 / 18 EXACT** (dup31_conv.tsv). The other ~350 slot views are
  all different (same v0..vN names, different slot counts / signatures): they need the DOL vtable of the called object.
- **T_ views of Character -> Character** (new `FP/typechv31.py`): a T_ header whose every field sits at an offset where Character
  has a field of the same size (headers.json), checked against the LIVE header texts (Character.h + EntityBase.h + the T_
  header, so union units / bit lifts are seen). Default set: >= 2 fields and highest offset >= 0x100 (258 headers);
  `--one`: one field at >= 0x180 whose Character member has a character_fields.tsv name or is a lifted flag byte (179 headers;
  offsets 0x236 0x233 0x5d0 0x352 0x1b0 0x234 0x310 ..). Per source: `typedef T_X A;` -> `typedef Character A;`, T_X ->
  Character, accesses renamed by offset (`((A *)(e))->x236` -> `((Character *)(e))->flags236`, `v->x4` for names declared
  `A *v`, a different access type keeps a `(*(T *)&X->member)` view). v1 used headers.json types (68 union-type reverts), v2
  (`--redo`) the live headers and casts with nested parentheses. **259 sources EXACT** (156 default + 116 --one, 13 in both;
  chv31.tsv / chv31one.tsv); reverted ~80: chains through other headers' members (`x->owner->x50`), `illegal function
  overloading` (prototypes in included headers still take T_X *), implicit conversions from T_X * members of other headers.
- **typestruct reverts retried** (`FP/typestruct31.py`: typestruct.main() on the 294 last-row-reverted addresses, --sizechk,
  current headers): **6 EXACT** (80027b38 8006cc64 8006cfc0 8026ba40 8026c894 8028d224), 159 reverted again (codegen 'miss
  words' as before, `typename redefined`), 127 none (nothing left to convert). The rest needs per-source work, not a rerun.

### Results
- Converted and verified this phase: **331 conv texts** (1 + 17 + 22 + 6 + 6 + 18 + 259 + 6 typestruct31, unique addresses, list
  data/types/changed31.txt incl. the re-verified 80204c28; the hand-made texts' scratch scripts were temporary and are not
  kept; `FP/typeinc31.py` rebuilds inc31.json / left31.json), each fptry-EXACT with its final text
  before it was written; no shared header that a converted text depends on changed after its compile (ActivityBase.h and
  T_8015bbb8.h were edited first and all their users re-verified). No recorded exact (match_db) and no original source changed.
- Coverage (`FP/typedelta31.py` -> `delta31_report.log`: run30_report + the per-source deltas of the 331 changed texts, same
  counting rules; the full `typestruct.py --report` was started 11:50 hidden -> `run31_report.log` but read only 14 MB in
  40 min on the saturated disk): **5,985 / 7,658** sources on shared headers (78.2 %; +3 new conv files), raw byte-offset
  accesses **1,714** (1,724), private struct/class definitions **1,682** (1,742; -60: 18 slot classes, 17 x 2 handle classes,
  OwnerC, the rest from the T_ -> Character typedef sources), **Character used by 702 sources** (469). The port gain is mostly
  not in these counters: 259 sources now name Character members instead of 1-source T_ views, all 115 Owner context includers
  (act3c / actc / act1*c) use Character, and the G3 handle model exists once.
- [TYPES32] check: the full `typestruct.py --report` was rerun at the start of phase 32 (`run31_report.log`, 1.6 min on the
  fast disk): 5,985 / 7,658, raw 1,714, private 1,682, Character 702 - identical to the delta estimate, no correction needed.

### Next (phase 32)
- Archive conv_p31 (overlay of data/types/changed31.txt + the new headers: game/ctx/act1c/act1ac/act1hc.h,
  game/cls/Hnd_T80150134.h, the 6 game/dup slot headers, edited ActivityBase.h / T_8015bbb8.h); compare run31_report.log (if it
  finished) with delta31_report.log.
- Character views: the ~80 typechv31 reverts (rewrite chains `a->b->xN` when b's header member is itself a Character view;
  re-declare prototypes of included headers; cast T_X * values at assignments), and the weaker sets (>= 2 fields with highest
  offset 0x80..0xff: 24 headers; CharLike's 140 compatible views) only with extra evidence (g_player / Character call edges).
- Virtual-slot views (~350 private, the largest private group left): map each to the DOL vtable of the object it is called on
  (game/vt/Class_v*.h exists for 39 merged classes) or to one canonical slot-view header per signature family.
- The single-source Owner / Activity class views game/cls/Owner_872ba3 / Owner_c800a3528 / Owner_c800108c0 and
  Activity_733baa / _79ff95 / _d65c8a / _f83e89 (+ dup Owner_bf1b0_d80011bcc, 6 users): -> Character / game/Activity.h with the
  act3c.h helpers.
- Private data structs with private pointee types (Params 18 identical bodies, Box1 10 ..): share them together with their
  pointee types.


## Phase 32 ([TYPES32], 2026-11-11)

Shared private type graphs, chained Character views, private Character views. The disk was fast all phase (E: via the
junction; one fptry ~1.5 s, a full report 1.6 min). Temp dirs and scratch scripts in `<local path>` (removed
at the end); 1-2 jobs.

### Changes
- **Phase-31 report** rerun (`run31_report.log`): identical to the delta estimate (see phase 31 Results).
- **Archive** (`FP/typearch32.py`, overlay zips only): `src/match/types/conv_p31.zip` = the 331 conv texts that differ from the
  phase-30 view, `conv_p31_hdr.zip` = the 12 headers changed in phase 31 (ActivityBase.h, T_8015bbb8.h, cls/Hnd_T80150134.h,
  ctx/act1c / act1ac / act1hc.h, the 6 dup slot headers; list hdr_overlay.txt), `data/types/p31.zip` = logs as *_p31 + changed
  data/types files and FP/type*.py. Full phase-31 view = conv_p28 + conv_p29 + conv_p30 + conv_p31 zips; headers = conv_p27/hdr +
  conv_p28_hdr .. conv_p31_hdr zips.
- **Shared private type graphs** (new `FP/typedup32.py [--virt]`, plan `dup32_plan.tsv`, log `dup32_conv.tsv`): typedup27's key
  with every reference to another private definition of the same text replaced by the hash of that definition's key
  (recursively, `@SELF` for self pointers), local aliases of shared types (`typedef T_gA Arr;`) resolved to the shared name and
  forward-only tags kept as opaque `struct N`; `--virt` also takes bodies with virtual declarations next to data / a base class
  (only 1 more key: O_d8017826c). 35 new game/dup headers (Params_d800b9cf8 18 users, Cfg_d8019f480 6, Box1_d8006d630 5, the
  Row / Tab / LNode list of 80204340, M3/M31/LA/LB/I3/I31 of 80064954, ...); a pointee header is included by its referrer (C
  sources: `struct X` where the shared header has no typedef). **71 sources EXACT**, 0 left reverted (the first run's 21
  reverts were tool bugs: old `typedef struct N N;` lines, mid-line forward declarations, `struct` missing on dup names in C).
- **Chained Character views** (new `FP/typechv32.py [--one] [--fix] [--cls] [--redo]`, logs `chv32.tsv` / `chv32one.tsv`):
  typechv31 + accesses through members (`s->x6a8->bt`, `(*(Obj ***)&l->x44)[i]->x53c`, CHAIN ending in a name declared as the
  view) and qualified casts. `--fix`: compiles with the fptry compiler / include list, reads the error line (long lines are
  shown cut at the start: the caret column is re-based) and repairs one error at a time (up to 12): implicit pointer
  conversion -> cast of the expression before the caret (C sources without -relax_pointers), `'xN' is not a member` /
  `undefined identifier 'xN'` -> the Character mapping of xN on that chain (or `this->` in methods of derived classes),
  C++ `function call .. does not match` -> casts of the mismatching pointer arguments, `illegal function overloading` ->
  the declaration line restored. `--cls`: game/cls headers whose only user is the source and that name the view are converted
  with it (22 headers: the Base / Mid / D families of 800ac150 .., Class_v80311958_5/_9, Class_v8031c1b8_2/_4, Class_v8031c154_2,
  Class_v8031c1a4, Class_v80331854; old texts `data/types/p31hdr32/*.bak`; restored when the source does not stay EXACT).
  Of the 58 typechv31 sources left reverted (phase 31's "~80" was an estimate): **53 EXACT**. Left 5:
  800b2c10 800b60c8 (array member, unmappable), 800ad8f4 800aecc4 (constructor declared in a cls header with other users),
  8014c800 (`identifier expected`, not analysed).
- **Private Character views** (new `FP/typechp32.py [--fix] [--low]`, log `chp32.tsv`): a top-level private struct (also
  `typedef struct [T] {..} N;`) without base / methods / nested definitions whose USED members all sit at Character offsets with
  the same size (>= 2 used and highest >= 0x100, or one at >= 0x180); one-bit members of a lifted flag byte map to the Bits8_m
  view (`b233_3` -> `flags233_b.m10`, first declared bit = 0x80). The definition is removed and typechv32.convert() / --fix do
  the rest. **14 EXACT** (8004f044 O, 8005bd60 N, 80090fb8 Ch, 80095cc8 E, 800a05a8 E, 800a0bc4 E, 80129394 T, 80149ab4 X,
  8014b560 Ch, 8014c31c O, 801d72d0 O, 80249db4 A, 80141be4 Host, 8001b2c8 A); reverted 2 (8004b050: `tag 'Character'
  redefined`, 801288a8: `illegal type`). `--low` (highest 0x80..0xff) finds 1 more (801f279c), not converted (weak evidence).
- Analysed, not converted: the 1,592 sources without a conv file have nothing to name (no raw access, no private
  definition; only 81 do); of the 1,714 raw accesses 1,384 are register names inside asm sources (327 in 800bc724 alone), 117
  stack buffers. Virtual-slot views: of 347 virtual-only views 102 are loaded from a member of a shared header
  (`(*(V **)&x->m)`), 64 from a function result, 55 from casts, 121 other; only 9 (header, member) pairs are shared by >= 2
  sources (28 views: T_8038d280::x8 11, T_803a910c::x4 3, Character::order_cur 2 ..), so the DOL-vtable mapping is per view.
- Final re-verify (`FP/typever32.py`, fresh log `verify_p32_final.tsv`): **138 / 138 EXACT** (every conv text with
  mtime >= the phase start, list `data/types/changed32.txt`).

### Results
- Converted and verified this phase: **138 conv texts** (71 typedup32 + 53 typechv32 + 14 typechp32), each fptry-EXACT with its
  final text when written and again in the final re-verify; no recorded exact (match_db) and no original source changed; the
  22 edited cls headers have only their one converted user.
- Coverage (`typestruct.py --report` -> `run32_report.log`): **5,991 / 7,658** exact game sources on shared headers (78.2 % of the
  sources, 91.0 % of their code bytes; +6 new conv files), raw byte-offset accesses **1,714** (unchanged), private struct/class
  definitions **1,597** (1,682; -85), **Character used by 760 sources** (702).

### Next (phase 33)
- Archive conv_p32 (overlay of data/types/changed32.txt + the 35 TYPES32 game/dup headers + the 22 cls headers of
  p31hdr32).
- Owner / Activity single-source cls views (game/cls/Owner_872ba3, Owner_c800a3528, Owner_c800108c0 + Activity_733baa ..):
  typechp32's layout -> Character map works on them once their nested `struct C0 / Sp` members are hoisted to file scope
  (sole-user headers, so the header may be rewritten with its source, as typechv32 --cls).
- The 5 typechv / 2 typechp leftovers above; the cls constructor family of 800ad8f4 / 800aecc4 needs the shared cls header
  rewritten and all its users re-verified together.
- Virtual-slot views: start with the 9 shared (header, member) groups (one class per member, typed member in the header,
  re-verify its users), then per-view DOL vtables for the 64 function-result views (the callee's return type).
- typestruct codegen reverts (159, 'miss words'): per-source; private data defs (~950 'data' bodies, all distinct now).


## Phase 33 ([TYPES33], 2026-11-11)

Owner / Activity cls views, the shared vt / cls / T_ headers that still named 1-source T_ views, and Character views with byte
arrays. Fast disk all phase (one fptry ~1.5 s); temp dirs and scratch scripts in `<local path>` (removed at the
end); 1-2 jobs. Old texts of every edited header: `data/types/p32hdr33/*.bak` (243 files).

### Changes
- **Archive** (`FP/typearch33.py`, overlay zips only): `src/match/types/conv_p32.zip` = the 138 conv texts that differ from the
  phase-31 view, `conv_p32_hdr.zip` = the 57 headers changed in phase 32 (35 dup + 22 cls), `data/types/p32.zip` = logs as *_p32 +
  changed data/types files and FP/type*.py. Full phase-32 view = conv_p28 .. conv_p32 zips; headers = conv_p27/hdr +
  conv_p28_hdr .. conv_p32_hdr zips.
- **Owner cls views -> Character** (new `FP/typeown33.py`, log own33.tsv): game/cls/Owner_872ba3 / Owner_c800a3528 /
  Owner_c800108c0 (1 source each) replaced by game/Character.h + `typedef struct Character Owner;` (+ Tm / V4 typedefs, the
  nested `struct C0 / Sp` hoisted to file scope); accesses by typeown30.MAP (+ xa8, x450 = `(*(char (*)[4])&X->x450_x450)`,
  methods declared `Owner *get()`); `&(*(B8 *)&X->m).x0` is shortened to `&X->m` when that stays EXACT. Sole-user cls headers
  rewritten with them (Activity_733baa, M1_df1dc2, M2_d5acdf, A_c800108c0, Tg_c800108c0). **3 / 3 EXACT** (800a39c8 800108c0
  800a3528).
- **vt 80311958 family** (new `FP/typevt33.py`, log vt33.tsv): vt/Class_v80311958.h, Class_v8031bc48(_2).h, Class_v8031bc34.h
  named their owner `Owner_c800a3528 *` -> `struct Character *`; changed jointly with 800a3528 and **all 11 includers re-verified
  EXACT**. No text includes a game/cls/Owner_*.h any more.
- **Joint T_ -> Character with the headers that name the view** (new `FP/typejoint33.py T_X.. [--arr] [--fix] [--one]`, log
  joint33.tsv): the phase-31/32 leftovers failed because vt / cls / T_ headers still declared `Class(T_X *a)` or `T_X *member`.
  Per T_X: every header naming it and every text naming it get typechv32.convert(); every conv text including one of those
  headers (transitively) is recompiled; kept only when ALL are EXACT, else everything is restored. `--arr`: views outside
  typechv31's set only because of byte arrays (the Tm timer `u8 xe0[0x10]`) map the array to `(*(u8 (*)[0x10])&X->tm)`;
  `--fix`: typechv32's error-driven repairs, also on texts that do not name T_X (chains `t->x4->x236` through a header member that
  is now Character *). Views whose headers no conv text uses are skipped (40). **148 T_ views EXACT** (incl. 800ad8f4 / 800aecc4 =
  T_800ad8f4_3695 / T_800aecc4_3708 with the 80311958 cls / vt family, the Owner views of 800a67f4 / 801c3fd8 / 801c4524 with Tm
  arrays, 31 array views, 109 default + 23 --one header-only views); 1 left reverted (T_801d87f4: `tag 'Character' redefined` in
  801d8698). Now only 3 typechv31 views (T_800b2c10, T_800b60c8: non-byte arrays; T_80036020_3514) are named outside their own
  header.
- **Activity cls views -> game/Activity.h** (new `FP/typeact33.py`, log act33.tsv): Activity_79ff95 / _f83e89 / _d65c8a (default
  head) in 800a67f4 801c3fd8 801c4524 with their D_* headers, and 800a39c8's Activity_733baa by hand (ACT_VD, ACT_HM, HM 1;
  M1_df1dc2.h now derives from Activity): **4 / 4 EXACT**. game/Activity.h needs B8 first; the three default users get
  `typedef BF B8;` (their flag-head view).
- **Private Character views over every source** (new `FP/typechp33.py` = typechp32 on every effective text with a private
  definition, not only left31.json, + byte-array members): **24 EXACT** (80093398 800a1a74 80149f08 8014c514 80155ba8 802799fc;
  8002c480 with one hand cast fix via new `FP/typehand33.py`; 17 array views 8004a5fc 800731bc 80129ac0 8014c9a0 80153440
  8018cee0 801ab764 801ab838 801c5274 801d71ac 801eb17c 801ec04c 80229800 8022cca8 80230530 8023750c 8026222c). Left: 4 'miss
  words' (80046d04 80046fa0 800b09cc 8013ce10), 8004b050 (own `Character` class), 801288a8 (`illegal type`), 80015898 (baseline
  block does not compile).
- **Virtual-slot views per (header, member)** (new `FP/typevs33.py`, log vs33.tsv): the views of one member merge into
  game/vs/VS_<T>_<m>.h (called slots keep their signature, pointer params to source-local types become `void *`, other slots
  `sK()`): **T_8038d280::x8 (10 sources) + T_80193aec::x8 (2) EXACT**. Conflicts left: T_803a910c::x4 (slot 3 `(void *, int)`
  vs `(void *, void *)`), T_80148a10::x1c / T_8002ebcc::x58 (slots return a source-local pointer type).
- **The 1,665 sources without a conv text** (analysed): 1,388 have no member access at all (call wrappers, scalar / sda code:
  nothing to type), ~180 are lifted code with zero-offset derefs `*(int *)(r4)` and no struct, ~60 have private definitions
  (codegen reverts or no cluster: per-source work), 14 raw accesses; 10 include N1's ctx_crit.h (its own
  include/character_generated.h Character).
- **typestruct 'miss words'**: of the 239 addresses whose last struct_conv row is a 'miss words' revert, 124 have no private
  definition left (later phases converted them); 115 still do (24 without a conv text). Cause in the sampled diffs: the cast views
  `(*(struct X_bf *)&e->m).a` / `(*(int *)&e->m)` let MWCC keep a byte in a register where the private bit-field struct reloads
  it; Character's lifted Bits8_m members avoid this (8002c480), T_ headers have no such lifts. 166 of the 239 target only headers
  no other text uses (moving the private body into that header would match but shares nothing; not done).
- Final re-verify (`FP/typever33.py`, `verify_p33_final.tsv`): **227 / 227 EXACT** = the 105 conv texts changed this phase
  (`data/types/changed33.txt`) + 122 unchanged texts that include one of the 257 changed headers (`changed33_hdr.txt`).

### Results
- Converted and verified this phase: **105 conv texts** (+122 dependants re-verified), each fptry-EXACT with its final text and
  headers; no recorded exact (match_db) and no original source changed.
- Coverage (`typestruct.py --report` -> `run33_report.log`): **5,993 / 7,658** sources on shared headers (78.3 %; +2 new conv
  files; 91.9 % of code bytes counted with match_db sizes), raw accesses **1,714** (unchanged), private definitions **1,583**
  (1,597), **Character used by 819 sources** (760). The main gain is inside the headers: 148 one-source T_ views are gone from
  vt / cls / T_ headers, the Owner / Activity cls views use Character / game/Activity.h, 12 slot views share 2 headers.
- Honest estimate: the "sources on shared headers" counter is near its ceiling. At most ~150 more sources can get a conv text
  (the ~60 private-definition ones, part of the ~180 lifted zero-offset ones, the 14 raw ones), i.e. about 80 % of sources; the
  other ~1,390 have no structure access and need no struct header (prototypes, not types). Realistic yield there: 5-10
  sources/hour of hand work. The remaining value is quality, not coverage: 1,583 private definitions (~350 slot views, ~950
  distinct data bodies), the 115 miss-word sources, the second Character (include/character_generated.h, 10 N1 sources).

### Next (phase 34)
- Archive conv_p33 (overlay of changed33.txt + the 257 headers of changed33_hdr.txt incl. game/vs/).
- The 3 remaining typechv31 views, T_801d87f4 (801d8698's private Character tag), the 4 typechp33 miss words.
- Lifted Bits8_m unions for the T_ headers of the miss-word reverts (the 8002c480 fix generalised), then retry typestruct on the 115.
- Unify N1's include/character_generated.h Character with game/Character.h (10 sources).
- Slot-view conflicts above; slot views loaded from function results (callee return type).


## Phase 34 ([TYPES34], 2026-11-12)

The 153 exacts recorded since the phase-33 scan (all FP/game, match_db_FP; plus 80073fb8 whose source moved to N2/mut), the
second Character, the 3 slot-view conflicts, the miss-word reverts, and the last project-local context headers. Fast disk (one
fptry ~1.5 s); temp dirs and scratch scripts in `<local path>` (removed at the end; the scripts are kept in
`FP/_o/t34/`, hand headers / substitution files in `FP/_o/t34/hand/`). Old texts of edited headers: `data/types/p33hdr34/*.bak`.

### Changes
- **Archive** (`FP/typearch34.py`, overlay zips only): `src/match/types/conv_p33.zip` = the 105 conv texts that differ from the
  phase-32 view, `conv_p33_hdr.zip` = the 257 headers changed in phase 33, `data/types/p33.zip` = logs as *_p33 + changed
  data/types files and FP/type*.py. Full phase-33 view = conv_p28 .. conv_p33 zips; headers = conv_p27/hdr + conv_p28_hdr ..
  conv_p33_hdr zips.
- **Fresh scan** (`_o/t34/pipe34.py` = `_o/t26/pipe.py` into a dry dir: typescan --export 16000, typehdr dry, typeremap25;
  installed with `_o/t26/install.py`, old json as *_p33.json): **7,811** exact game sources (7,658); 11,034 of 11,083 headers keep
  a rank (49 dropped out of headers.json, texts unchanged). List of the new ones: `data/types/new34_exacts.json`.
- **New exacts through the pipeline** (all `--only` the 154, driver `_o/t34/run.py` = any FP tool with its temp dir moved to
  tmp/types34): typeconv 17 EXACT; `new34.py` (= typenew26 restricted to them, dry-run headers of this scan) copied 35 + 2 clash
  T_ headers, typeraw25 23 EXACT (2 reverted: `'f' is not a member` on T_80360434); typestruct 64 EXACT (3 reverted); `chp34.py`
  (= typechp33 private Character views) 18 EXACT; typedup32 11 (shared private graphs, e.g. OB_d8001d064, E/Q28/S_d8012a564),
  typedup27 69 (bit-field / data bodies shared with old exacts); `newst34.py` (= typenewst26, struct clusters without a header)
  + typestruct: 7 more (8000bee4 8002985c 8006a460 800ed2ec 801480b8 802041d4 802550a4). The Owner views of the project
  contexts: 80016d34 (G2/act3.h -> game/ctx/act3c.h with typeown30's MAP + one volatile-cast fix), 80027518 (act1t/act1.h ->
  game/ctx/act1c.h), and the fam11/act1f.h family **800b5460 8002985c 801c5050 801c719c 801ccf10** (-> game/ctx/act1c.h with
  `#define ACT_ASM` and a source-local act2_afs + `#define afs(t,o,z) act2_afs((unsigned short *)&(t)->flags, o, z)`, i.e. the
  ACT_AFS ctor through game/Activity.h's ACT_ASM head; `_o/t34/afs34.py`). Unused header copies pruned (`_o/t34/prune.py`, 28 +
  18). Result: **138 / 154 new exacts have a conv text** (`data/types/new34_status.tsv`); left 9 with nothing to type, 4 private
  (800324ec 80074d50 80076858 80163650: 'header-lacks' / miss words) and 3 raw (800a24f8 800c691c 80215300: no key).
  Register-order recipes: every pass only renames types / member accesses; declarations and statement order are untouched,
  and every text is fptry-EXACT anyway.
- **Second Character unified** (new `game/CritCtx.h` = N1's ctx_crit.h with game/Character.h instead of
  include/character_generated.h; `_o/t34/crit34.py` member map; recorded with new `FP/typejh34.py`): all **10** sources (8004a71c
  8004b050 8004c0d0 8004c1e0 8004c384 8004d394 8004d66c 800a2064 800a2180 80167edc) EXACT. Map: `X->health.F` -> `X->health_F`
  (hp mode attack_state flags42 retaliate_level, + the two new members below), other Health members / `&X->health` ->
  `((Health *)&X->health_stats)`; `X->activity.F` -> `((Activity *)&X->x24c)->F`; typed pointers (progress, skeleton, combat_mgr,
  order_cur, power.w) cast back to the N1 pointee type at each use; `uid` -> `x4.h[1]` (inside EntityBase's x4 union).
  game/Character.h got **health_owner (0x314)** and **health_shield_strength (0x31c)** (from pads; headers.json too); all
  Character users re-verified. No text includes ctx_crit.h / character_generated.h any more.
- **Slot-view conflicts** (hand, `FP/typejh34.py NOTE HDR_REL HDR_SRC ADDR=FILE ..` = joint install + compile, all-or-nothing):
  game/vs/VS_T_803a910c_x4.h (slot 3 `(const void *, int)`; 80157174 passes its second pointer as `(int)`) 3 sources;
  VS_T_80148a10_x1c.h (slot 36 returns `void *`, cast at the call: `(V4 *)` / `(Fp *)`) 2; VS_T_8002ebcc_x58.h (slot 42 `void *`,
  `(R *)` / `(P *)`) 2. **7 / 7 EXACT**; all phase-33 conflicts closed.
- **Miss-word reverts** (166 sources whose last typestruct row is 'miss words' and that still have a private definition):
  new `FP/typebits34.py` (typestruct dry conversion; cast bit-field views `(*(struct V *)&E->M).f` -> `E->M_b.mXX` with M lifted to
  `union { u8 M; struct Bits8_m M_b; }` in its one T_ header, all header users re-verified): only 4 sources have such views;
  **8004f044 EXACT** (T_80023978::x78, 49 users re-verified), 3 reverted. Classifier `_o/t34/mwdiff.py` (dry conversion compiled
  with --diff, `data/types/mw34_diff.tsv`): 6 now EXACT (header changes since: typestruct --only -> **6 EXACT** 8004765c 801035a8
  80103cd8 80141f68 8014c31c 8015a5d4), 33 'imm' = **size mismatches** (the shared header is larger than the private view: array
  stride `addi r31,r31,0x1c` vs 0xc, `new` size `li r3,0xb7c` vs 0x70, stack frames), 110 opcode / mixed (cast forms of
  typed members: `((B **)&o->x20_x20)[i]` instead of `o->x20[i]`, M44 copies through `(*(M44 *)&..)`; an array-typed cast
  `(*(B *(*)[1])&..)[i]` does not fix 800767ac), 18 no conversion. Other typestruct reverts retried: 1 EXACT.
- **Project-local headers -> shared copies** (include swap only, `_o/t34/swapinc.py`): game/RingM.h (B/ringm.h, message ring
  Slot / Ring + RING_POST) **45 / 45**, game/vt/VO160.h (N1/vt.h) **5 / 5**, game/Ring17.h (FP/n17t/ring17.h) **5 / 5**; G3/hnd.h ->
  game/cls/Hnd_T80150134.h (phase-31 shared handle model; rel() kept local, `h.obj` -> `(*(void **)&h.x4)`) **11 / 16**
  (801bd728 801bdeac 801be3dc miss words, 801be0c4 80200dbc `obj` in another form). Left in effective texts: SDK headers, G2/act2.h
  (2), G2/act.h (1), act2t/hx_act3v.h (1) (own Owner variants with bit-fields).
- Final re-verify (`FP/typever34.py`, `verify_p34_final.tsv`): **1,197 / 1,197 EXACT** = the 226 conv texts changed this phase
  (`data/types/changed34.txt`) + 971 unchanged texts that include one of the 79 changed headers (`changed34_hdr.txt`; Character.h
  among them).

### Results
- Converted and verified this phase: **226 conv texts** (+971 dependants re-verified), each fptry-EXACT with its final text and
  headers; no recorded exact (match_db) and no original source changed.
- Coverage (`typestruct.py --report` -> `run34_report.log`, new denominator): **6,133 / 7,811** sources on shared headers
  (78.5 %; phase 33 5,993 / 7,658), **91.3 % of code bytes** (match_db words x 4 of the 7,811; `_o/t34/bytes.py`), raw accesses
  **2,088** left (originals 18,420: the new exacts brought +726, 374 of them still raw in the new texts, mostly lifted register code
  `*(int *)(r30 + 0x20)` with no key), private definitions **1,739** (originals 8,926; +265 from the new exacts, 167 left in them),
  **Character used by 865 sources** (819), RingM 45.
- Analysed, not converted: 61 old sources without a conv text that have private definitions: header-copy + typestruct,
  typechp, typedup27/32 give 0 (31 'none' = header lacks the member / unparsed body, 26 miss words).

### Next (phase 35)
- New exacts keep arriving (~150 per day): rerun the phase-34 chain on them (`_o/t34/pipe34.py`, install, then run.py typeconv /
  new34 + typeraw25 / typestruct / chp34 / typedup32 / typedup27 / newst34 + typestruct, prune, typever).
- Size-mismatch miss words (33 in mw34_diff.tsv 'imm'): split the T_ header at the private view's size (base struct = the prefix
  the private view uses, derived = the rest) so views can take the base; check each by its users first.
- Typed-member cast forms (110 'opcode/mixed'): give the header member the private element type where all users agree (typearr26b
  style), then retry; start with the 4-source group 80064954 / 80064cbc / 80063398 / 80076634 (`add` + `lwz 4()` vs `lwzx`).
- The 7 new-exact leftovers and 5 G3/hnd.h leftovers above; the 3 lifted-register raw sources need typescan keys for
  `*(int *)(rN + off)` chains (base loaded from a parameter member).
- Readability: CritCtx texts still use `((Activity *)&X->x24c)` and `x4.h[1] /* uid */`; a named `activity` / `uid` member in
  game/Character.h / EntityBase.h needs a union member and the re-verify of every EntityBase includer.


## Phase 35 ([TYPES35], 2026-11-12)

Size mismatches and cast forms left by phase 34's miss-word reverts, the 12 exacts recorded since the phase-34 scan, and a retry
of the old private-definition sources. Fast disk (one fptry ~1.5 s); temp dirs in `<local path>` (removed at the
end); scratch scripts kept in `FP/_o/t35/`. Old texts of edited headers: `data/types/p34hdr35/*.bak`; headers.json before the phase:
`data/types/headers_pre35.json`.

### Changes
- **Archive** (`FP/typearch35.py`, overlay zips only): `src/match/types/conv_p34.zip` = the 226 conv texts that differ from the
  phase-33 view, `conv_p34_hdr.zip` = the 79 headers changed in phase 34, `data/types/p34.zip` = logs as *_p34 + changed data/types
  files and FP/type*.py. Full phase-34 view = conv_p28 .. conv_p34 zips; headers = conv_p27/hdr + conv_p28_hdr .. conv_p34_hdr zips.
- **Size variants = base / derived split** (new `FP/typesplit35.py [--only|--list] [--tag] [--prune]`, log split35.tsv, state
  split35_sizes.json): every private struct whose size ps differs from its T_ header's size hs maps to `T_X_s<ps>` instead.
  ps < hs: game/T_X_s<ps>.h holds the common prefix as a field macro `T_X_S<PS>_FIELDS` + `typedef struct T_X_s<ps> {..}`, and
  game/T_X.h includes it and starts its body with the macro (T_X layout unchanged; several prefix sizes chain, pads straddling a
  cut are split). ps > hs (partial header): T_X.h defines `T_X_FIELDS`, the variant adds a pad. `--prune` drops variants no conv
  text includes. **28 / 33 'imm' sources EXACT** (strides 0xc / 0x1c, `new` sizes 0x70 / 0x78 of T_8017053c, stack frames);
  left: 800a1a74 801271a0 80129394 801e3e8c (whole offset shift, e.g. 0xd4 vs 0x124: srcinfo's layout of the private array
  element is wrong, not a header problem), 80139788 (the cut falls inside a member). The same pass over the 110 'opcode/mixed'
  sources: **15 more EXACT** (8001443c 80074230 80077140 8007964c 800b1794 800b25d4 801384cc 80143e74 801c7938 802080b4 8020c060
  80217664 8021d030 8022cca8 8025a26c). 43 variant headers in game/ now.
- **Typed array members for cast forms** (new `FP/typecast35.py [--only|--list]`, log cast35.tsv): typestruct.convert is run dry
  with start_member traced, so each array view `((T *)&E->h)` is tied to its header and offset; T is resolved to shared terms
  (primitive, `struct H` / `struct H *` of a header the text includes, Character included); the header member becomes `ELEM h[n];`,
  headers.json gets {'array', 'elem'} (TYPES14 typed-array path, compared without `struct`), the source is converted again
  (`n->x4[i]`, lwzx as in the DOL) and must be EXACT together with every conv text including that header, else everything is
  restored. **25 EXACT** (80064954 80064cbc 80076634 8003b85c 800cbc7c 80149ab4 80149f08 8014accc 8014b03c 80152548 80153440
  80153b4c 801545f4 80162cbc 8019d778 8019d890 801a2208 801a26b8 801a2740 801a2d54 801f5c50 8020daf8 80225d60 802447d0
  802596e8); one is game/Character.h `s32 tm` -> `char tm[4]` (0xe0, 1,057 users re-verified). Headers changed by one tool are
  skipped by the other (split headers are regenerated from their backups).
- **New exacts** (12 since the phase-34 scan; `_o/t35/pipe35.py` scan + `--remap`, `_o/t26/install.py` tag p35pre, then
  `_o/t35/run.py` typeconv / new35 + typeraw25 / typestruct / chp35 / typedup32 / typedup27, newst35 + typestruct, `_o/t35/prune.py`):
  **10 / 12 have a conv text**; 801cf764 and 8028d190 are C++ classes with unparsed bodies. Note: install.py copies every changed
  scan file, including logs written since the scan copy (cast35.tsv was overwritten and rebuilt from the run logs; add the
  phase logs to its SKIP list next time).
- **Old private-definition sources / G3 hnd / phase-34 leftovers** (63 sources: `_o/t35/origpriv.py` + 800324ec 80074d50 80076858
  80163650 + the 5 hnd users) through typesplit35 and typecast35: **0**; 40 have no size difference, the rest fail on cast forms
  of scalar members or C++ bodies typestruct cannot parse.
- Final re-verify (`FP/typever35.py`, `verify_p35_final.tsv`): **1,594 / 1,594 EXACT** = the 78 conv texts changed this phase
  (`data/types/changed35.txt`) + 1,516 unchanged texts that include one of the 219 changed headers (`changed35_hdr.txt`).

### Results
- Converted and verified this phase: **78 conv texts** (+1,516 dependants re-verified), each fptry-EXACT with its final text and
  headers; no recorded exact (match_db) and no original source changed.
- Coverage (`typestruct.py --report` -> `run35_report.log`, rescan denominator 7,823): **6,149 / 7,823** sources on shared headers
  (78.6 %; phase 34 6,133 / 7,811), **91.4 % of code bytes** (1,591,304 / 1,741,204), private definitions **1,708** (1,739), raw
  accesses **2,270** (the rescan counts 18,687 originals instead of 18,420; most of the rise is the rescan, not new raw code),
  **Character used by 868 sources** (865).
- Miss-word list after this phase: of phase 34's 33 'imm' + 110 'opcode/mixed', 68 are now EXACT; left 5 imm (above) and ~70
  opcode/mixed (scalar cast views such as `(*(Ch *)&l->x4)` of embedded structs that make MWCC spill to the stack: frames 0xc0 vs
  0x80 in 80104740 and its 4 siblings; 'ambig' views whose member name is in several headers).

### Next (phase 36)
- New exacts keep arriving: rerun the phase-35 chain on them (pipe35, install with logs skipped, run.py chain, prune, typever).
- Scalar / embedded-struct cast views (`(*(Ch *)&l->x4)`, 80102478 80102ec0 80104740 80104de8 80105370): give the header member
  the embedded struct type (typecast35 extended to by-value scalar members), then retry.
- typecast35 'ambig': tie views by expression type instead of member name; combine typesplit35 and typecast35 for sources that
  need both (58 split reverts had a size difference and still failed).
- Fix srcinfo layouts of the 4 offset-shift sources (private array element sizes), then typestruct.
- Readability: the macro-based base / derived split could become real nested `T_X_s<ps> base;` members once a rename pass for the
  derived users exists; CritCtx's `((Activity *)&X->x24c)` / `x4.h[1] /* uid */` are still open.


## Phase 36 ([TYPES36], 2026-11-12)

Private type definitions left in exact sources (the cast-form / frame-changing views, wrong recorded layouts, C++ class bodies,
old private / hnd leftovers) moved verbatim into shared headers. No new exacts since the phase-35 scan (newex: 7,823 = srcinfo),
so the phase-35 chain had nothing to do. Temp dirs in `<local path>` (removed); scratch scripts in `FP/_o/t36/`
(launch.py = 6 hidden typepromo36 jobs over disjoint lists, runver.py). Old texts of overwritten cluster headers:
`data/types/p35hdr36/*.bak`.

### Changes
- **Archive** (`FP/typearch36.py`, overlay zips only): `src/match/types/conv_p35.zip` = the 78 conv texts changed in phase 35,
  `conv_p35_hdr.zip` = the 219 headers changed in phase 35, `data/types/p35.zip` = logs as *_p35 + changed data/types files and
  FP/type*.py. Full phase-35 view = conv_p28 .. conv_p35 zips; headers = conv_p27/hdr + conv_p28_hdr .. conv_p35_hdr zips.
- **Verbatim promotion** (new `FP/typepromo36.py [--only|--list] [--dry] [--log] [--tmp] | --applyhj`, log `data/types/promo36.tsv`):
  instead of rewriting member accesses (typestruct's cast forms are what changed the frames / opcodes), each top-level private
  definition (`struct|class|union N {..};`, `typedef struct [T] {..} N;`) moves unchanged into a header and the source keeps its
  statements; only type names change. Plain data structs go to their typescan cluster header `game/T_X.h` when that cluster has
  exactly one source and no text / header includes it (the scan's guessed body is replaced; headers.json gets the private member
  names, 'promo36'); everything else (classes, or a cluster already used) to `game/cls/<N>_c<ADDR>.h` (TYPES20 neutral naming;
  a class owning out-of-class code keeps its name, TYPES19 rule). Header = body with moved names renamed (`struct NEW` in C), forward
  declarations for pointer uses, #include for by-value uses and for the game/ headers the body names; private aliases
  (`typedef struct Bits8_a0 F8;`) are replaced by their target, primitive typedefs (`typedef float V3[3];`) move with the first
  header that uses them, one-line macros / top-level prototypes the body uses are copied. Baseline and result fptry-EXACT, else
  all headers of the step are restored. Parallel-safe: per-job logs / temp dirs, cluster headers only for single-source clusters,
  headers.json updates through `promo36_hj.jsonl` applied once (`--applyhj`).
  Runs: the 60 uncovered private-definition sources (item 3 + the 5-source frame family 80102478 80102ec0 80104740 80104de8
  80105370 + the C++ bodies 801cf764 8028d190), then every conv text that still had a private definition (1,285), retries with
  the alias / primitive-typedef and macro / prototype rules. **1,221 sources EXACT** (45 of them had no conv text before), among
  them the phase-35 leftovers 800a1a74 80129394 801e3e8c 80139788 (801271a0 skipped: its class names `owner`, declared in the
  source).
- **Merge of identical promoted headers** (new `FP/typemerge36.py [--dry]`, log merge36.tsv): key = normalised body with
  references to other [TYPES36] headers replaced by their labels (8 rounds of refinement, so cyclic pointer graphs compare);
  31 groups, **40 texts renamed to the canonical header, all EXACT; 43 copies deleted** (E8 x6, M64 x4, F/D3/Owner_bf30c x3 ..).
  The 5-source iterator family does NOT merge: its `N` class views genuinely differ (xb4..xc8), so Ch / It / L / C stay per source.
- Final re-verify (`FP/typever36.py`, `verify_p36_final.tsv`): **1,222 / 1,222 EXACT** (the conv texts changed this phase; no other
  text includes any of the 2,007 headers written or changed, by construction).

### Results
- Converted and verified this phase: **1,222 conv texts** (1,221 promotions + merge renames; 45 newly covered sources), each
  fptry-EXACT with its final text and headers; no recorded exact (match_db) and no original source changed.
- Coverage (`typestruct.py --report` -> `run36_report.log`; bytes `_o/t34/bytes.py`): **6,194 / 7,823** sources on shared headers
  (**79.2 %**; phase 35 6,149), **92.8 % of code bytes** (1,616,172 / 1,741,204; 91.4 %), private definitions **318** (1,708),
  raw accesses **2,270** (unchanged), Character used by 868.
- Headers: 691 cluster headers T_X now hold the real private body (with private member names), 1,303 new game/cls/*_c<ADDR>.h.
- Honest note: this is a *move*, not a unification. Most promoted headers have one user and repeat a view of a type that also exists
  elsewhere (e.g. Character views under private names, the five N views). What the port gains: every type definition of 6,194
  sources now lives in include/game/ (one place to edit / widen for 64-bit), and the cluster headers carry real names; what is
  left for real sharing is merging views of the same object, which needs layout-union work per type, not mechanical passes.

### Left (and whether more phases are worth it)
- Not on shared headers: 1,629 sources, but only ~33 of them have anything to type: 15 private-definition sources (templates `Pool`
  x8: 800095a4 80009af0 801111f8 80111b1c 8011f568 80265b3c 802670b0 802674b4; names declared in the source: 800324ec (D4 macro
  with ##), 80066a4c / 801a31d0 (Alloc + calls in inline methods), 800767ac, 8022dbd8; baselines with other compiler flags:
  8005ad5c, 8015e8dc) and 18 raw-only lifted-register sources (`*(int *)(r4 + 0x64)` with no pointer key, e.g. 800a24f8). The rest
  (~1,596) contain no struct access at all. Ceiling for the source count is therefore ~6,227 / 7,823 (79.6 %).
- Private definitions left (318): mostly bodies naming a context-header base (`struct D : Activity` from G2/act2.h, 16),
  ACT_AFS inline helpers (act2_afs, 9), SafeDelete templates (9), macro-built vtables, 11 reverted (miss words / tag redefinition).
- Worth it? For coverage numbers: no, the mechanical ceiling is reached (+0.4 % at most). For the port: one more phase is useful
  only if aimed at unification (merge the many single-user views of Character / Activity / the iterator family into the real
  headers with union or base members), which is per-type hand work with users re-verified; the raw 2,270 accesses are mostly in
  lifted register code and should wait until those functions are rewritten as readable C.

### Next (phase 37)
- New exacts: rerun the phase-35 chain (pipe36 / run.py in `_o/t36`) and then `typepromo36.py --list` on the new texts.
- Unification instead of coverage: start with the 5 iterator sources (Ch / It / L identical up to N; give N one header with the
  union of the views) and the Character views among the 691 promoted cluster headers (headers.json 'promo36' marks them).
- typepromo36 extensions only if cheap: copy context-header includes (G2/act2.h bases) into the header, templates (Pool) with their
  out-of-class template members.
