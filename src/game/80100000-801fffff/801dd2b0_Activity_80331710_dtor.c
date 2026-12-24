/* Activity_80331710_dtor @ 801dd2b0  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80025c84 is the base Reaction destructor. See gc_types.h for owner and vtbl,
 * character_generated.h for the flag bytes and health, and character_hit_800468e0.h
 * for attack_state (+0x310 + 0x38). Bit names give the GC masks. */
#include "match/ctx.h"

typedef struct Bits {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct Health {
    char p0[0x38];
    int attack_state;
} Health;

typedef struct Character {
    char p0[0x233];
    Bits flags233, flags234, flags235;
    char p236[0x310 - 0x236];
    Health health;
    char p34c[0x5d0 - 0x34c];
    Bits flags5d0;
} Character;

typedef struct Reaction {
    char p0[4];
    Character *owner;
    int id;
    void *vtbl;
} Reaction;

extern char D_80331710[];
void __dt__17Reaction_80311b84Fv(Reaction *, int);

Reaction *Activity_80331710_dtor(Reaction *reaction)
{
    if (reaction) {
        Character *owner;
        reaction->vtbl = D_80331710;
        reaction->owner->health.attack_state = 0;
        reaction->owner->flags235.b08 = 0;
        owner = reaction->owner;
        owner->flags5d0.b01 = owner->flags5d0.b04 = owner->flags5d0.b02 = 0;
        reaction->owner->flags5d0.b08 = 0;
        reaction->owner->flags234.b80 = 0;
        owner = reaction->owner;
        owner->flags233.b02 = 1;
        owner->flags233.b01 = 0;
        __dt__17Reaction_80311b84Fv(reaction, 0);
    }
    return reaction;
}
