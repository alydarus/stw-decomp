/* frac_accumulate @ 801c3b10  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2de4 initialises both life counters, decrements +0x16 and adds this result to alpha. It sets fade to -alpha / (life >> 1). */
/* Name: whole part of the fading of a particle in this frame, the rest is kept; only caller Flamethrower_update. */
#include "match/ctx.h"

typedef struct {
    char pad[0x14];
    s16 lifetime;
    s16 lifeLeft;
    f32 fade;
    f32 remainder;
} Particle;

int Flamethrower_GetAlphaStep(Particle *particle) {
    if (particle->lifeLeft <= (particle->lifetime >> 1)) {
        f32 delta = particle->fade + particle->remainder;
        s8 whole = (s8)(int)delta;
        particle->remainder = delta - (f32)whole;
        return whole;
    }
    return 0;
}
