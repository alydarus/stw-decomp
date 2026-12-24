/* EffectsManager_ctor @ 8006ba4c EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 801ab1a0 passes +4 and +0x188 of this object to 801ab1ec and 801ab554; the latter sizes the pools and prints the member names,
   "\nm_fires %fK\n", "\nm_zombies_rising %fK\n" and so on. 80066cd0 allocates 0x228 bytes for it. */
#include "match/ctx.h"
#include "match/effects_managers.h"
struct Effects;
void EffectsManager_InitPools(struct Effects *);
EffectsManager *EffectsManager_ctor(EffectsManager *o) {
    EffectsManager_InitPools((struct Effects *)o->effects);
    o->fires.items = 0;
    o->fires.pointers = 0;
    o->blood_pools.items = 0;
    o->blood_pools.pointers = 0;
    o->zombies_rising.items = 0;
    o->zombies_rising.pointers = 0;
    o->explosion_rings.items = 0;
    o->explosion_rings.pointers = 0;
    o->magic_dusts.items = 0;
    o->magic_dusts.pointers = 0;
    o->highlights.items = 0;
    o->highlights.pointers = 0;
    o->shrines.items = 0;
    o->shrines.pointers = 0;
    o->sparks.items = 0;
    o->sparks.pointers = 0;
    o->steams.items = 0;
    o->steams.pointers = 0;
    o->priestess_steams.items = 0;
    o->priestess_steams.pointers = 0;
    return o;
}
