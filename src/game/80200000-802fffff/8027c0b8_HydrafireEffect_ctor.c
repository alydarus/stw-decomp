/* HydrafireEffect_ctor @ 8027c0b8  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hydrafire.h"
extern char HydrafireParticle_ctor[];    /* empty constructor of a particle */
extern char HydrafireParticle_dtor[];
void __construct_array(void *, void *ctor, void *dtor, int size, int count);

HydrafireEffect *HydrafireEffect_ctor(HydrafireEffect *effect) {
    f32 zero;

    __construct_array(effect->particle, HydrafireParticle_ctor, HydrafireParticle_dtor, sizeof(HydrafireParticle), 80);
    zero = 0.0f;
    effect->box_corner.x = zero;
    effect->box_corner.y = zero;
    effect->box_corner.z = zero;
    effect->box_size.x = zero;
    effect->box_size.y = zero;
    effect->box_size.z = zero;
    effect->near_sq = zero;
    effect->far_sq = zero;
    effect->strength = 1.0f;
    return effect;
}
