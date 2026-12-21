/* fn_8015c400 @ 8015c400  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 0x8015b570 passes D_803afe30. 0x8015c424 tests on, indexes the mixer by ch, decrements steps and compares with target. */
#include "match/ctx.h"
typedef struct { u8 on; int ch; u32 steps; f32 target; } Fade;
void fn_8015c400(Fade *f, int channel, u32 steps, f32 volume) {
    if (volume != f->target) {
        f->on = 1;
        f->ch = channel;
        f->steps = steps;
        f->target = volume;
    }
}
