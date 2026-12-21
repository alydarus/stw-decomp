/* FUN_80243634 @ 80243634  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Particle of the effect 80193aec calls "minataur snort" (type 0x1b); 80242efc fills it and calls this once a frame.
   Slows the particle: drag multiplies the velocity, then moves from start_drag to 1 as the life runs out. */
#include "match/ctx.h"
typedef struct {
    f32 velocity[4];
    f32 drag;
    f32 start_drag;
    s32 life, left;
    f32 alpha_step, alpha_rest;
    f32 size_step, size_rest;
} Particle;
void fn_80243634(Particle *p) {
    f32 one = 1.0f;
    f32 start;
    p->velocity[0] *= p->drag;
    p->velocity[1] *= p->drag;
    p->velocity[2] *= p->drag;
    start = p->start_drag;
    p->drag = (one - start) * (one - (f32)p->left / (f32)p->life) + start;
}
