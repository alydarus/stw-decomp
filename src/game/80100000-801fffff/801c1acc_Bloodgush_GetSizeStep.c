/* frac_accumulate_s16 @ 801c1acc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0bc8 decrements life at +0xc and adds the result to both halves of the size word. 801c1b88 scales its upper half by 0.01 for the radius. */
/* Name: whole part of the growth of a particle in this frame, the rest is kept; only caller Bloodgush_update. */
#include "match/ctx.h"

typedef struct {
    f32 vx, vy, vz;
    s16 life;
    char gap[0x18 - 0xe];
    f32 sizeStep;
    f32 sizeRemainder;
} Particle;

int Bloodgush_GetSizeStep(Particle *particle, s16 lifetime) {
    if (particle->life >= (lifetime >> 1)) {
        f32 size = particle->sizeStep + particle->sizeRemainder;
        s16 whole = (s16)(int)size;
        particle->sizeRemainder = size - (f32)whole;
        return whole;
    }
    return 0;
}
