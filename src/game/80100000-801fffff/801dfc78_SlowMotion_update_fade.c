/* SlowMotion_update_fade @ 801dfc78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800df710 places glow at +0x1160. GC 800df784 and 800df8b0 pass it to
 * 800e19e0 and 800e19fc, which set and clear active at +8.
 * GC 801dfc4c..60 passes the byte at +4 to 800df710 as current.a. GC 801dfc78
 * increments it until 800df73c restores the base color.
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

typedef struct {
    f32 peak;
    u8 alpha;
} Effect;

void SceneLighting_RestoreColour(SceneLighting *);

void SlowMotion_update_fade(Effect *effect)
{
    if (!D_8038D9E0.glow.active) {
        effect->alpha += 4;
        if (effect->alpha >= 0x80) {
            SceneLighting_RestoreColour(&D_8038D9E0);
        }
    }
}
