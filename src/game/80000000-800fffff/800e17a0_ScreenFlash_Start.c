/* ScreenFlash_Start @ 800e17a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e17bc advances ScreenFlash.pos until done and clears active on the return to 1.0. */
#include "match/ctx.h"

typedef struct ScreenFlash { f32 speed, end, pos; u8 active; int done; } ScreenFlash;

void ScreenFlash_Start(ScreenFlash *screen_flash) {
    screen_flash->pos = 1.0f;
    screen_flash->active = 1;
    screen_flash->done = 0;
}
