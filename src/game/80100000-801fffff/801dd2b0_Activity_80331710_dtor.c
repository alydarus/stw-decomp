/* Activity_80331710_dtor @ 801dd2b0  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80025c84 is the base Reaction destructor. See gc_types.h for owner and vtbl,
 * character_generated.h for the flag bytes and health, and character_hit_800468e0.h
 * for attack_state (+0x310 + 0x38). Bit names give the GC masks. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern char D_80331710[];
void __dt__10AttackBaseFv(ActivityData *, int);

ActivityData *Activity_80331710_dtor(ActivityData *reaction)
{
    if (reaction) {
        Character *owner;
        reaction->vtbl = D_80331710;
        reaction->owner->health.attack_state = 0;
        reaction->owner->flags235.b4 = 0;
        owner = reaction->owner;
        owner->flags5d0.b7 = owner->flags5d0.b5 = owner->flags5d0.b6 = 0;
        reaction->owner->flags5d0.b4 = 0;
        reaction->owner->flags234.b0 = 0;
        owner = reaction->owner;
        owner->flags233.b6 = 1;
        owner->flags233.b7 = 0;
        __dt__10AttackBaseFv(reaction, 0);
    }
    return reaction;
}
