/* Light_UpdateFade @ 800e147c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no opt_common_subs pragma). Steps a level towards
   0 or 0.2: when enabled, a falling (or fast) level drops by dt (4 * dt when fast) down to 0; a rising one
   climbs by dt up to 0.2; the ratio is level / 0.2.
   - The fall is a compound `level -= k * dt`: the DOL reads +0xd4 again after k is chosen (800e14c0) and
     reloads 0.0f; `level = level - k * dt` keeps the first read (45 words instead of 46).
   - The rise keeps the level and the 0.2 limit in named locals, as the DOL compares f2 with f1.
   - .sdata2 (checked by hand): 1.0f r2-0x65d8, 0.0f r2-0x65d4, 4.0f r2-0x65a8, 0.2f r2-0x6534. */
#include "match/ctx.h"

typedef struct {
    u8 enabled : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rising : 1;
    u8 fast : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} FadeFlags;

typedef struct {
    char p0[0xc8];
    FadeFlags flags;
    char pc9[0xd4 - 0xc9];
    f32 level;
    f32 ratio;
} Light;

typedef struct { f32 x0, dt; char p8[8]; } DT;
extern DT D_80360434;

void Light_UpdateFade(Light *f)
{
    if (!f->flags.enabled)
        return;
    if (!f->flags.rising || f->flags.fast) {
        if (f->level > 0.0f) {
            f32 k = 1.0f;
            if (f->flags.fast)
                k = 4.0f;
            f->level -= k * D_80360434.dt;
            if (f->level < 0.0f)
                f->level = 0.0f;
        }
    } else {
        f32 level = f->level;
        f32 limit = 0.2f;
        if (level < limit) {
            f->level = level + D_80360434.dt;
            if (f->level > limit)
                f->level = limit;
        }
    }
    f->ratio = f->level / 0.2f;
}
