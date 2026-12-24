/* EntLoad_TYPE_211_helper1 @ 8028f6a0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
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

void fn_8028f6a0(Ent_PLAYER_BLOCK *e, const Record211 *src) {
    e->f[0] = src->f[0];
    e->f[1] = src->f[1];
    e->f[2] = src->f[2];
    e->f[3] = src->f[3];
    e->f[4] = src->f[4];
    e->f[5] = src->f[5];
    e->blocks_all = src->blocks_all;
}
