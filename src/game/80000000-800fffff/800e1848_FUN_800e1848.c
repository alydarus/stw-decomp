/* FUN_800e1848 @ 800e1848  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Zoom.pos and end are compared in 800e17bc. 8024efac applies the three RGB gains. */
#include "match/ctx.h"

typedef struct Zoom { f32 speed, end, pos; u8 active; int done; } Zoom;

void fn_8024efac(f32 r, f32 g, f32 b);

void fn_800e1848(Zoom *zoom) {
    f32 gain = 255.0f * zoom->pos / zoom->end;
    fn_8024efac(gain, gain, gain);
}
