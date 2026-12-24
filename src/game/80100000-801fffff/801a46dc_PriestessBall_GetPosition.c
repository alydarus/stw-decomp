/* PriestessBall_GetPosition @ 801a46dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages.
   0x801a39dc and 0x801a3bec read x, y, z through the result. */
#include "match/ctx.h"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Effect { char p0[0x10]; Vec3 *position; } Effect;
Vec3 *PriestessBall_GetPosition(Effect *e) {
    return e->position;
}
