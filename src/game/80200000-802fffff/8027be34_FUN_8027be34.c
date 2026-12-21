/* FUN_8027be34 @ 8027be34 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) s32 i=(s32)t; s8 r=i; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8027b080 sets life0 and life together, computes fade from alpha and half the life,
   and clears +0x1c. This routine carries the remainder after subtracting the signed byte. */
#include "match/ctx.h"

typedef struct {
    char p0[0x14];
    s16 life0;
    s16 life;
    f32 fade;
    f32 remainder;
} Particle;

s8 fn_8027be34(Particle *particle)
{
    if (particle->life <= (particle->life0 >> 1)) {
        f32 change = particle->fade + particle->remainder;
        s32 whole = (s32)change;
        s8 delta = whole;
        particle->remainder = change - (f32)delta;
        return delta;
    }
    return 0;
}
