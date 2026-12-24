/* SlowMotion_end_with_fade @ 801dfbfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800df710 places glow at +0x1160. GC 800df784 and 800df8b0 pass it to
 * 800e19e0 and 800e19fc, which set and clear active at +8.
 * GC 800df8b0 clears the clock flag at +8 and resets scale at +0xc (used in 8005cc1c).
 * GC 801dfc4c..60 passes the byte at +4 to 800df710 as current.a. GC 801dfc78
 * increments it until 800df73c restores the base color.
 * GC 801dfc2c..50 passes 1 in r4 and the clock in r5 to 801472a8.
 * GC 801dd75c passes the same Effect to 801dfbbc (peak scale), 801dfbfc and 801dfc78. */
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

typedef struct {
    f32 peak;
    u8 alpha;
} Effect;

extern char D_803A871C[];
void SceneLighting_SetAlpha(SceneLighting *, u8);
void CameraState_Shake(void *, int);

void SlowMotion_end_with_fade(Effect *effect)
{
    if (!D_8038D9E0.glow.active) {
        D_80360434.flag = 0;
        D_80360434.scale = 1.0f;
        effect->alpha = 0x3c;
        CameraState_Shake(D_803A871C, 1);
        SceneLighting_SetAlpha(&D_8038D9E0, effect->alpha);
    }
}
