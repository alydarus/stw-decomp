/* FireballEffect_ClearFireCount @ 801a00e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   The number of fire sprites in use: 0x801a03c8 adds one when it takes a sprite from the pool and subtracts one when it gives it back. */
#include "match/ctx.h"
typedef struct Effect { char p0[0x1C]; s32 fires; } Effect;
void FireballEffect_ClearFireCount(Effect *e) {
    e->fires = 0;
}
