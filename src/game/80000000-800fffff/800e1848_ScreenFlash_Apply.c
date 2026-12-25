/* ScreenFlash_Apply @ 800e1848  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* ScreenFlash as in 800df4d4, which calls this while the effect is active. */
#include "match/ctx.h"

typedef struct ScreenFlash { f32 speed, end, pos; u8 active; int done; } ScreenFlash;
void Bling_ScaleColour(f32, f32, f32);

void ScreenFlash_Apply(ScreenFlash *effect) {
    f32 grey = 255.0f * effect->pos / effect->end;
    Bling_ScaleColour(grey, grey, grey);
}
