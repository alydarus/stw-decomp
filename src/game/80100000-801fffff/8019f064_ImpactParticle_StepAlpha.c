/* ImpactParticle_StepAlpha @ 8019f064  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019ee54 decrements life and adds these deltas to GXColor.a and the spin byte. 8019d990 sets the rates and zeroes both fractions. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x14];
    s16 life;
    u8 pad16[6];
    f32 alphaStep, alphaFraction;
    f32 spin, spinFraction;
    u32 fadeThreshold;
} Particle;

int ImpactParticle_StepAlpha(Particle *particle) {
    if ((u32)particle->life <= particle->fadeThreshold) {
        f32 sum = particle->alphaStep + particle->alphaFraction;
        s8 delta = (s8)(int)sum;
        particle->alphaFraction = sum - (f32)delta;
        return delta;
    }
    return 0;
}
