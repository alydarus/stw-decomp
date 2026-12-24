/* 8027bcc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafireParticle_GetSize; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8027b080 sets the particle sizes s0 and s1, initializes life0 and life, then decrements life
   and writes the two packed size components returned here to the vertex word. */
#include "match/ctx.h"

typedef struct {
    char p0[0x10];
    u16 s0, s1;
    s16 life0, life;
} Particle;

extern double sin(double);

u32 HydrafireParticle_GetSize(Particle *particle, u32 flags)
{
    u32 high;
    u32 low;
    s16 limit = particle->life0 - (particle->life0 >> 4);

    high = particle->s0;
    if (particle->life <= limit) {
        f32 scale = (f32)sin(1.5707963705062866f * (1.0f - (f32)particle->life / limit));
        f32 difference = particle->s1 - particle->s0;
        high = particle->s0 + (int)(difference * scale);
    }
    low = (int)(high - 0.75f * high * ((f32)particle->life / particle->life0));
    if (flags & 1) {
        high <<= 1;
        if (flags & 2)
            high += high >> 1;
        low = high;
    }
    return (high << 16) | low;
}
