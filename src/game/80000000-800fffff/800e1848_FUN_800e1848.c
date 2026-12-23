/* FUN_800e1848 @ 800e1848  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Zoom as in 800df4d4, which calls this while the effect is active. */
#include "match/ctx.h"

typedef struct Zoom { f32 speed, end, pos; u8 active; int done; } Zoom;
void FUN_8024efac(f32, f32, f32);

void fn_800e1848(Zoom *effect) {
    f32 grey = 255.0f * effect->pos / effect->end;
    FUN_8024efac(grey, grey, grey);
}
