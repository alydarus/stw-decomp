/* FUN_80246318 @ 80246318  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Particle of the effect 80193aec calls "character breath" (type 0x1a); 80245d98 fills it and calls this once a frame.
   Slows the particle: drag multiplies the velocity. */
#include "match/ctx.h"
typedef struct {
    f32 velocity[4];
    f32 drag;
    s32 life, left;
    f32 alpha_step, alpha_rest;
    f32 size_step, size_rest;
} Particle;
void fn_80246318(Particle *p) {
    p->velocity[0] *= p->drag;
    p->velocity[1] *= p->drag;
    p->velocity[2] *= p->drag;
}
