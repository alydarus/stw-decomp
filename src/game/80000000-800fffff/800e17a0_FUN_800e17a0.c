/* FUN_800e17a0 @ 800e17a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e17bc advances Zoom.pos until done and clears active on the return to 1.0. */
#include "match/ctx.h"

typedef struct Zoom { f32 speed, end, pos; u8 active; int done; } Zoom;

void fn_800e17a0(Zoom *zoom) {
    zoom->pos = 1.0f;
    zoom->active = 1;
    zoom->done = 0;
}
