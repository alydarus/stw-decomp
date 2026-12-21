/* FUN_80224428 @ 80224428  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802243b4..c4 passes the position, integer flag and scale.
   80224430..38 forwards them to 802233e4, which saves r5 at 8022340c
   and tests its low byte at 802235c8 and 80223668.
   802243cc..8022440c uses the same +188 receiver for the explosion type switch. */
#include "match/ctx.h"

struct Vec4;
struct Blasts { char base[4]; };
struct EffectManager {
    char base[0x188];
    struct Blasts blasts;
};

void fn_802233e4(struct Blasts *, const struct Vec4 *at, int flag, f32 scale);

void fn_80224428(struct EffectManager *manager, const struct Vec4 *at, int flag, f32 scale) {
    fn_802233e4(&manager->blasts, at, flag, scale);
}
