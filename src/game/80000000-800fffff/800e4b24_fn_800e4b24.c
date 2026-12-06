/* fn_800e4b24 @ 800e4b24  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 801a4580 (src/game/80100000-801fffff/801a4580_nq_frac_s16.c), in the earlier public revision e42a817. */
#include "match/ctx.h"
typedef struct {
    char pad0[0x3c];
    f32 x3c;
    f32 x40;
} S800e4b24;
s16 fn_800e4b24(S800e4b24 *p) {
    f32 t = p->x3c + p->x40;
    s16 r = (s32)t;
    p->x40 = t - (f32)r;
    return r;
}
