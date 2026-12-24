/* 80023b3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState1 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
struct Character;
struct Reaction {
    u16 x0_10 : 6, state : 4, x0_0 : 6;
    char p2[0x4 - 0x2];
    Character *owner;
};
extern "C" void CombatActivity_SetState1(Reaction *r) {
    r->state = 1;
}
