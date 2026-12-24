/* SlowDown_Start @ 800e18a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800df410 checks SlowDown.active before 800e18cc updates pos, done, rate and back at +0xc/+0x14/+0x18/+0x1c. */
#include "match/ctx.h"

typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;

void SlowDown_Start(SlowDown *slowDown) {
    slowDown->pos = 1.0f;
    slowDown->active = 1;
    slowDown->done = 0;
    slowDown->rate = 1.0f;
    slowDown->back = 0.0f;
}
