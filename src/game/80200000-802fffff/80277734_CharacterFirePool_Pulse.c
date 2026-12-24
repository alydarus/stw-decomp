/* CharacterFirePool_Pulse @ 80277734  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x30 of the class table 8033f738. */
#include "match/ctx.h"
typedef struct { char p0[0xc]; u8 xc; char pd[0x1c - 0xd]; u8 x1c, x1d; char p1e[0xa0 - 0x1e]; } Effect;
typedef struct { char p0[0xc]; Effect *effects; } EffectPool;
void CharacterFirePool_Pulse(EffectPool *pool, int index, int a, int b) {
    Effect *effect = &pool->effects[index];
    effect->x1d = a;
    effect->x1c = a;
    effect->xc = b;
}
