/* SlowDown_Update @ 800e18cc  EXACT GC/2.7 -O4,s -str pool (no -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a minimised machine-tuned match)
 * Xbox pair 0x589d0. SlowDown update. While not done: below 0.3 dim, the level rises by rate*dt up to max (then done);
 * dim falls by 0.6 per x4 tick down to min; dim is published into the global clock block (flag +8, value +0xc).
 * Once done, the fade rises by dt up to 1.0 and is published to sda13_m654c.
 * The publish is an inline setter taking the value: the DOL loads dim before the flag store (0x800e1954 before
 * 0x800e1960). SDA2 literals 0.3f, 0.6f and 1.0f checked in the DOL. */
/* GC 800df490..94 passes the fade at +0x112c; Xbox 0x58a3d..47 loads the scalar before the two clock writes. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct SlowDown { f32 rate; f32 max; f32 min; f32 level; char p10[4]; int done; f32 dim; f32 fade; } SlowDown;
typedef struct Clock { char p0[4]; f32 x4; u8 x8; char p9[3]; f32 xc; f32 dt; } Clock;

extern Clock D_80360434;

static inline void clock_set(Clock *c, f32 v)
{
    c->x8 = 1;
    c->xc = v;
}
extern f32 sda13_m654c;

extern "C" void SlowDown_Update(SlowDown *f)
{
    if (!f->done) {
        if (f->dim < 0.3f) {
            f->level += f->rate * D_80360434.dt;
            if (f->level > f->max) {
                f->level = f->max;
                f->done = 1;
            }
        }
        f->dim -= 0.6f * D_80360434.x4;
        if (f->dim < f->min) {
            f->dim = f->min;
        }
        clock_set(&D_80360434, f->dim);
    } else {
        f->fade += D_80360434.dt;
        if (f->fade > 1.0f) {
            f->fade = 1.0f;
        }
        sda13_m654c = f->fade;
    }
}
