/* LadonParticle_StepSize @ 800e4b24  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Rewritten from its structural twin 801a4580 (src/game/80100000-801fffff/801a4580_PriestessSprite_StepSize.c), in the earlier public revision e42a817. */
/* GC 800e4390 sets +0x3c to the size difference divided by life, zeroes +0x40 and adds this integral step to the sprite size. */
#include "match/ctx.h"
typedef struct {
    char pad0[0x3c];
    f32 sizeStep;
    f32 sizeRemainder;
} EL;
s16 LadonParticle_StepSize(EL *p) {
    f32 t = p->sizeStep + p->sizeRemainder;
    s16 r = (s32)t;
    p->sizeRemainder = t - (f32)r;
    return r;
}
