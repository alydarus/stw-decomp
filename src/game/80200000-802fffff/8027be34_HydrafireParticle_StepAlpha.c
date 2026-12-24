/* HydrafireParticle_StepAlpha @ 8027be34 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) s32 i=(s32)t; s8 r=i */
#include "match/hydrafire.h"
s8 HydrafireParticle_StepAlpha(HydrafireParticle *particle) {
    if (particle->life <= (s32) (particle->start_life >> 1)) {
        f32 t = particle->fade + particle->alpha_rest;
        s32 i = (s32)t;
        s8 r = i;
        particle->alpha_rest = t - (f32)r;
        return r;
    }
    return 0;
}
