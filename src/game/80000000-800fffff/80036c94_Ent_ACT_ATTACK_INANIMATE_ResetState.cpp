/* 80036c94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__24Ent_ACT_ATTACK_INANIMATEFv */
/* Field names: walk_activity, walk_state (800ed910 / 800edea0: walk to a place, last activity id and step); slot
   (8022f000 fills them, 8022f274 gives the slot back). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 8031269c */
struct Order_8031269c {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x58 - 0x24];
    void *user;
    u8 slot;
};
static inline void SetIdle(Character *c) {
    c->walk_activity = 211;
    c->walk_state = 0;
}
extern "C" void Ent_INANIMATE_OBJECT_ReleaseAttackPoint(void *, int);
extern "C" void ResetState__24Ent_ACT_ATTACK_INANIMATEFv(Order_8031269c *o) {
    if (o->slot) {
        Ent_INANIMATE_OBJECT_ReleaseAttackPoint(o->user, o->slot);
        if (o->owner) SetIdle(o->owner);
        o->slot = 0;
    }
}
