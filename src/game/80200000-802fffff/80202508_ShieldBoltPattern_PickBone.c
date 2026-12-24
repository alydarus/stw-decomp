/* 80202508 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShieldBoltPattern_PickBone; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80200268 passes bolt +0x48 to 80200894 as scale and reduces the last segment offsets
   when the high bit at +0x50 is set. 80202248 decrements +0x4c. 802022dc uses +0x51 to index the bone table. */
#include "match/ctx.h"

typedef struct {
    char pad0[0x48];
    f32 scale;
    s32 timer;
    u8 taper : 1;
    u8 boneIndex;
} Bolt;

extern int sda13_m6630;
int Rng_next(int *);

void ShieldBoltPattern_PickBone(void *pattern, Bolt *bolt) {
    bolt->boneIndex = Rng_next(&sda13_m6630) % 16;
    bolt->timer = Rng_next(&sda13_m6630) % 8;
    bolt->scale = 2.0f;
    bolt->taper = 1;
}
