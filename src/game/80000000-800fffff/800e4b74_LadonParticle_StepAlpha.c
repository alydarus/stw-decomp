/* LadonParticle_StepAlpha @ 800e4b74  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e3d24 and 800e4390 set life and frames left, initialise alpha decay at +0x34 and add this step to sprite alpha. */
#include "match/ctx.h"

typedef struct {
    char p0[0x34];
    f32 alphaStep;
    f32 alphaRemainder;
    char p3c[0x48 - 0x3c];
    s16 life;
    s16 framesLeft;
} EL;

s32 LadonParticle_StepAlpha(EL *particle)
{
    if (particle->framesLeft <= (particle->life >> 1)) {
        f32 alpha = particle->alphaStep + particle->alphaRemainder;
        s32 step = (s8)(s32)alpha;
        particle->alphaRemainder = alpha - (f32)step;
        return step;
    }
    return 0;
}
