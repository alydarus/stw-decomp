/* ScreenFlash_Reset @ 800e1780  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800df2d4 passes SceneLighting.screen_flash. 800e17bc tests its active byte and uses Clock D_80360434. */
#include "match/ctx.h"

typedef struct ScreenFlash { f32 speed, end, pos; u8 active; int done; } ScreenFlash;
typedef struct Clock { f32 x0, step; u8 slowed; f32 rate, real; } Clock;
extern Clock D_80360434;

void ScreenFlash_Reset(ScreenFlash *screen_flash) {
    screen_flash->active = 0;
    D_80360434.slowed = 0;
    D_80360434.rate = 1.0f;
}
