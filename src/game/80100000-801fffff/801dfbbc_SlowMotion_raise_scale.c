/* SlowMotion_raise_scale @ 801dfbbc  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800df710 places glow at +0x1160. GC 800df784 and 800df8b0 pass it to
 * 800e19e0 and 800e19fc, which set and clear active at +8.
 * GC 800df8b0 clears the clock flag at +8 and resets scale at +0xc (used in 8005cc1c). */
#include "match/ctx.h"

typedef struct Glow {
    f32 pos;
    int done;
    u8 active;
} Glow;

typedef struct SceneLighting {
    char p0[0x1160];
    Glow glow;
} SceneLighting;

extern SceneLighting D_8038D9E0;

typedef struct Clock {
    char p0[8];
    u8 flag;
    char p9[3];
    f32 scale;
} Clock;

extern Clock D_80360434;

void SlowMotion_raise_scale(f32 *scale, f32 value)
{
    f32 current;

    if (D_8038D9E0.glow.active) {
        return;
    }
    if (value > *scale) {
        *scale = value;
    }
    current = *scale;
    D_80360434.flag = 1;
    D_80360434.scale = current;
}
