/* FUN_800e19a4 @ 800e19a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800df4d4 passes SceneLighting.slowDown (layout in 800df410). 800e18cc clamps pos to end. 8024efac applies RGB gains. */
#include "match/ctx.h"

typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;

void fn_8024efac(f32 r, f32 g, f32 b);

void fn_800e19a4(SlowDown *slowDown) {
    f32 gain = 255.0f * slowDown->pos / slowDown->end;
    fn_8024efac(gain, gain, gain);
}
