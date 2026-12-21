/* FUN_80243598 @ 80243598  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Particle of the effect 80193aec calls "minataur snort" (type 0x1b), updated by 80242efc: that function sets
   alpha_step to minus the start alpha over the life and size_step to the change of size over the life, adds the
   result of 802435e4 to the alpha of the quad and that of 80243598 to its size.
   Returns the whole part of the next size step and keeps the fraction for the following one. */
#include "match/ctx.h"
typedef struct {
    f32 velocity[4];
    f32 drag;
    f32 start_drag;
    s32 life, left;
    f32 alpha_step, alpha_rest;
    f32 size_step, size_rest;
} Particle;
s32 fn_80243598(Particle *p) {
    f32 step = p->size_step + p->size_rest;
    s32 whole = (s32)step;
    p->size_rest = step - (f32)whole;
    return whole;
}
