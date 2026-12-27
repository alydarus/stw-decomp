/* frac_accum_b @ 801c1b38  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0bc8 stores -alpha / life at +0x10, clears +0x14 and adds the returned step to the alpha byte. */
#include "match/ctx.h"

typedef struct {
    char pad[0x10];
    f32 fade;
    f32 remainder;
} Particle;

s8 Bloodgush_GetAlphaStep(Particle *particle) {
    f32 delta = particle->fade + particle->remainder;
    s8 whole = (s8)(s32)delta;
    particle->remainder = delta - (f32)whole;
    return whole;
}
