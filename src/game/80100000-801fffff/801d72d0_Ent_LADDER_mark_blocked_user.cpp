/* 801d72d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_mark_blocked_user */
/* Name: sets flags56c.b6 of a character other than the player when Ent_LADDER_block_overlap has set b5; caller Ent_LADDER_update_combat.
   */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


/* IsHit(): a getter of one status bit of the actor, the same kind as IsDead() (bit of 0x233 of the same class) in the exact
   80206594, which is 62 words instead of 63 without it. The DOL shows its effect here: the flag byte is loaded again
   (0x801d72e4, 0x801d72f0) with no store or call between; with the bit read in place there is one load (15 words against 16). */
/* functions of this file on the shared Character */
struct Actor : Character {
    int IsHit() const { return flags56c.b5; }
};
extern "C" int Ent_LADDER_mark_blocked_user(void *, Character *o);
int Ent_LADDER_mark_blocked_user(void *, Character *o) {
    if (o->char_type == 0) return 0;
    if (((const Actor *)o)->IsHit()) {
        o->flags56c.b6 = 1;
        return 1;
    }
    return 0;
}
