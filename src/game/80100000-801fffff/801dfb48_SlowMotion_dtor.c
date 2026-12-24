/* SlowMotion_dtor @ 801dfb48  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800df710 places glow at +0x1160. GC 800df784 and 800df8b0 pass it to
 * 800e19e0 and 800e19fc, which set and clear active at +8.
 * GC 800df8b0 clears the clock flag at +8 and resets scale at +0xc (used in 8005cc1c).
 * GC 801dfb64..8c addresses D_8038D9E0 and D_80360434. The calls at 801dfb90 and
 * 801dfba0 are 800df73c and 80268d78 respectively. */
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

void SceneLighting_RestoreColour(SceneLighting *);
void fn_80268d78(void *);

void *SlowMotion_dtor(void *object, short release)
{
    if (object) {
        if (!D_8038D9E0.glow.active) {
            D_80360434.flag = 0;
            D_80360434.scale = 1.0f;
            SceneLighting_RestoreColour(&D_8038D9E0);
        }
        if (release > 0) {
            fn_80268d78(object);
        }
    }
    return object;
}
