/* FUN_802462c8 @ 802462c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Particle of the effect 80193aec calls "character breath" (type 0x1a), updated by 80245d98: that function sets
   alpha_step to minus the start alpha over the life and size_step to the change of size over the life, adds the
   result of 802462c8 to the alpha of the quad and that of 8024627c to its size.
   Returns the whole part of the next alpha step and keeps the fraction for the following one. */
#include "match/ctx.h"
typedef struct {
    f32 velocity[4];
    f32 drag;
    s32 life, left;
    f32 alpha_step, alpha_rest;
    f32 size_step, size_rest;
} Particle;
int fn_802462c8(Particle *p) {
    float step = p->alpha_step + p->alpha_rest;
    s8 whole = (int)step;
    p->alpha_rest = step - whole;
    return whole;
}
