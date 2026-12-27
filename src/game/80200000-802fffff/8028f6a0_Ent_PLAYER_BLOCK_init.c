/* Ent_PLAYER_BLOCK_init @ 8028f6a0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: EntLoad_PLAYER_BLOCK 80271c4c calls it on the new object with the record. */
/* Entity type 211 (vtable 80340628) set-up from its level record: six floats from +0x3c and the byte +0x54 (the flag
   8028f6dc tests). */
#include "match/ctx.h"

typedef struct Record211 {
    f32 f[6];
    u8 blocks_all;
} Record211;
typedef struct Ent_PLAYER_BLOCK {
    u8 p0[0x3c];
    f32 f[6];
    u8 blocks_all;
} Ent_PLAYER_BLOCK;

void Ent_PLAYER_BLOCK_init(Ent_PLAYER_BLOCK *e, const Record211 *src) {
    e->f[0] = src->f[0];
    e->f[1] = src->f[1];
    e->f[2] = src->f[2];
    e->f[3] = src->f[3];
    e->f[4] = src->f[4];
    e->f[5] = src->f[5];
    e->blocks_all = src->blocks_all;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_PLAYER_BLOCK, AT(Ent_PLAYER_BLOCK, f[0], Shared_Ent_PLAYER_BLOCK, pos) &&
    AT(Ent_PLAYER_BLOCK, f[4], Shared_Ent_PLAYER_BLOCK, use_radius) && AT(Ent_PLAYER_BLOCK, f[5], Shared_Ent_PLAYER_BLOCK, x50) &&
    AT(Ent_PLAYER_BLOCK, blocks_all, Shared_Ent_PLAYER_BLOCK, blocks_all));
