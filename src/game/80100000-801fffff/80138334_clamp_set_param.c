/* clamp_set_param @ 80138334  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80136abc passes the target slot and weight. GC 801384cc inlines the same clamp.
   GC 800a1a74 accesses eight records of stride 0x14 at Health +0x64. GC 80138358 scales the unchecked slot before the load at 80138360 and store at 8013836c. */
#include "match/ctx.h"

typedef struct {
    char p0[4];
    f32 weight;
    char p8[0x14 - 8];
} TargetSlot;

typedef struct Health {
    char p0[0x64];
    TargetSlot slots[8];
} Health;

typedef struct Character {
    char p0[0x310];
    Health health;
} Character;

typedef struct Brain {
    char p0[0x3c];
    Character *target;
} Brain;

void fn_80138334(Brain *brain, u8 slot, f32 weight) {
    Character *target = brain->target;
    Health *health;

    if (!target) return;
    health = &target->health;
    if (weight < 0.5f) weight = 0.5f;
    if (weight != health->slots[slot].weight) {
        health->slots[slot].weight = weight;
    }
}
