/* FireballEffect_ClearSmokeCount @ 801a00ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   The number of smoke sprites in use: 0x801a0c4c adds one when it takes a sprite from the pool and subtracts one when it gives it back. */
#include "match/ctx.h"
typedef struct Effect { char p0[0x20]; s32 smokes; } Effect;
void FireballEffect_ClearSmokeCount(Effect *e) {
    e->smokes = 0;
}
