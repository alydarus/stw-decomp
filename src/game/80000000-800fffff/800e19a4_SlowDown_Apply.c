/* SlowDown_Apply @ 800e19a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* SlowDown as in 800df4d4, which calls this while the effect is active. */
#include "match/ctx.h"

typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;
void Bling_ScaleColour(f32, f32, f32);

void SlowDown_Apply(SlowDown *effect) {
    f32 grey = 255.0f * effect->pos / effect->end;
    Bling_ScaleColour(grey, grey, grey);
}
