/* ImpactParticle_StepSpin @ 8019f0cc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

s8 ImpactParticle_StepSpin(Particle *particle) {
    f32 sum = particle->spin + particle->spinFraction;
    s8 delta = (s32)sum;
    particle->spinFraction = sum - (f32)delta;
    return delta;
}
