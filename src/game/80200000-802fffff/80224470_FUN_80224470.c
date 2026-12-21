/* FUN_80224470 @ 80224470  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224370..7c passes the position and scale to this wrapper.
   80224478..80 forwards both to 80224024.
   802243cc..8022440c uses the same +188 receiver for the explosion type switch. */
#include "match/ctx.h"

struct Vec4;
struct Blasts { char base[4]; };
struct EffectManager {
    char base[0x188];
    struct Blasts blasts;
};

void fn_80224024(struct Blasts *, const struct Vec4 *at, f32 scale);

void fn_80224470(struct EffectManager *manager, const struct Vec4 *at, f32 scale) {
    fn_80224024(&manager->blasts, at, scale);
}
