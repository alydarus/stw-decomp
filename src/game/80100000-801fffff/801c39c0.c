/* 801c39c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c39c0; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2de4 sets the two size limits and both life counters, then decrements lifeLeft. 801c3bc8 uses the high half as a radius in hundredths.
 * GC 801c3a3c divides by the lifetime limit without a zero check before the conversion at 801c3a7c. */
#include "match/ctx.h"

typedef struct {
    char pad[0x10];
    u16 startSize;
    u16 endSize;
    s16 lifetime;
    s16 lifeLeft;
} Particle;

extern double fn_802d1d10(double);

u32 fn_801c39c0(Particle *particle, u32 index, float lifeFraction) {
    s16 limit = particle->lifetime - (particle->lifetime >> 4);
    u32 size = particle->startSize;
    int low;

    if (particle->lifeLeft <= limit) {
        float factor = fn_802d1d10(1.5707963705062866f * (1.0f - (float)particle->lifeLeft / (float)limit));
        float range = particle->endSize - particle->startSize;
        size = particle->startSize + (int)(range * factor);
    }
    low = (float)size - 0.75f * (float)size * lifeFraction;
    if (index & 1) {
        size <<= 1;
        if (index & 2) size += size >> 1;
        low = size;
    }
    return (size << 16) | low;
}
