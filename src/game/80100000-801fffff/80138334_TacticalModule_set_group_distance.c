/* TacticalModule_set_group_distance @ 80138334  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80136abc passes the target slot and weight. GC 801384cc inlines the same clamp.
   GC 800a1a74 accesses eight records of stride 0x14 at Health +0x64. GC 80138358 scales the unchecked slot before the load at 80138360 and store at 8013836c. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct TacticalModule {
    char p0[0x3c];
    Character *target;
} TacticalModule;

void TacticalModule_set_group_distance(TacticalModule *brain, u8 slot, f32 weight) {
    Character *target = brain->target;
    Health *health;

    if (!target) return;
    health = &target->health;
    if (weight < 0.5f) weight = 0.5f;
    if (weight != health->groups[slot].weight) {
        health->groups[slot].weight = weight;
    }
}
