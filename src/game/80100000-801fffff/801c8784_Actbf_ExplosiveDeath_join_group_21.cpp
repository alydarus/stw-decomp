/* 801c8784 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actbf_ExplosiveDeath_join_group_21 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
extern "C" void Character_SetAllianceGroupIfAlive(Character *, int);
extern "C" void Actbf_ExplosiveDeath_join_group_21(Activity *a) {
    Character *owner = a->owner;
    u8 hurt = 0;    /* the same test as in the constructor 0x801c7ef0, which calls this function */
    if (owner->flags233.b1 && !owner->flags233.b3) hurt = 1;
    if (hurt) Character_SetAllianceGroupIfAlive(owner, 21);
}
