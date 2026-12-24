/* CharacterFireEffect_ctor @ 80278b78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/character_fire_effect.h"
/* empty constructors of the three kinds of mote */
extern char CharacterFireParticle_ctor_b[];
extern char CharacterFireParticle_ctor_c[];
extern char CharacterFireParticle_ctor_a[];
void __construct_array(void *, void *ctor, void *dtor, int size, int count);

CharacterFireEffect *CharacterFireEffect_ctor(CharacterFireEffect *effect) {
    effect->colours[0].r = 0;
    effect->colours[0].g = 0;
    effect->colours[0].b = 0;
    effect->colours[0].a = 0;
    effect->colours[1].r = 0;
    effect->colours[1].g = 0;
    effect->colours[1].b = 0;
    effect->colours[1].a = 0;
    __construct_array(effect->flames, CharacterFireParticle_ctor_b, 0, sizeof(FireMote), 2);
    __construct_array(effect->torch, CharacterFireParticle_ctor_c, 0, sizeof(FireMote), 1);
    __construct_array(effect->smoke, CharacterFireParticle_ctor_a, 0, sizeof(FireMote), 1);
    return effect;
}
