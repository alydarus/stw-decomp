/* FUN_8022444c @ 8022444c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224390..a0 passes the position, r5 = 1 and scale.
   80223a84 uses the position and scale and ignores the integer in r5.
   802243cc..8022440c uses the same +188 receiver for the explosion type switch. */
#include "match/ctx.h"

struct Vec4;
struct Blasts { char base[4]; };
struct EffectManager {
    char base[0x188];
    struct Blasts blasts;
};

void fn_80223a84(struct Blasts *, const struct Vec4 *at, f32 scale);

void fn_8022444c(struct EffectManager *manager, const struct Vec4 *at, int unused, f32 scale) {
    fn_80223a84(&manager->blasts, at, scale);
}
