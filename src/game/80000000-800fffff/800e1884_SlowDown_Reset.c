/* SlowDown_Reset @ 800e1884  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800df2d4 passes SceneLighting.slowDown. 800e18cc writes Clock.slowed and rate at +8 and +0xc (layout in 800e17bc). */
#include "match/ctx.h"

typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;
typedef struct Clock { f32 x0, step; u8 slowed; f32 rate, real; } Clock;
extern Clock D_80360434;

void SlowDown_Reset(SlowDown *slowDown) {
    slowDown->active = 0;
    D_80360434.slowed = 0;
    D_80360434.rate = 1.0f;
}
