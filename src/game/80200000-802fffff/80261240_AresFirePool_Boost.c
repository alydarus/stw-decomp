/* AresFirePool_Boost @ 80261240  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x34 of the class table 8033e1e8. */
#include "match/ctx.h"
typedef struct { char p0[0xc]; u16 xc, xe; char p10[0xc]; f32 x1c; char p20[0xd4 - 0x20]; } Effect;
typedef struct { char p0[0xc]; Effect *effects; } EffectPool;
void AresFirePool_Boost(EffectPool *pool, int index, int frames, f32 value) {
    Effect *effect = &pool->effects[index];
    effect->xe = frames;
    effect->xc = frames;
    effect->x1c = value;
}
