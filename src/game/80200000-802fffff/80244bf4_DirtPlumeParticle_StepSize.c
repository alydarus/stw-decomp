/* 80244bf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumeParticle_StepSize; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Particle of the "dirt plume" effect (type 0x18 in 80193aec), walked by 80244830, which counts left down to 0.
   Returns the whole part of the next size step and keeps the fraction in size_rest. */
#include "match/ctx.h"
typedef struct { char p[0x10]; short left; short life; char p14[4]; float size_step; float size_rest; } Particle;
int DirtPlumeParticle_StepSize(Particle *p) {
    float v = p->size_step * (2.0f * ((float)p->left / (float)p->life));
    int r;
    v += p->size_rest;
    r = (short)v;
    p->size_rest = v - (float)r;
    return r;
}
