/* FUN_800e19e0 @ 800e19e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800df784 passes the Glow at +0x1160. 800e1a10 advances pos while done is clear and clears active at zero. */
#include "match/ctx.h"

typedef struct Glow { f32 pos; int done; u8 active; } Glow;

void fn_800e19e0(Glow *glow) {
    glow->pos = 0.0f;
    glow->done = 0;
    glow->active = 1;
}
