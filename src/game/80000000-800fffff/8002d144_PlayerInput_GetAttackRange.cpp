/* 8002d144 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_GetAttackRange */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Character {
    char p0[0x5f4];
    int weapon;
};
/* vtable 80311bd8 */
struct Order_80311bd8 {
    char p0[0x20];
    Character *owner;
};
/* a distance for the weapon in hand (a guess) */
extern "C" f32 PlayerInput_GetAttackRange(Order_80311bd8 *o) {
    switch (o->owner->weapon) {
    case 0:
        return 2.5f;
    case 1:
        return 4.0f;
    case 2:
        return 4.0f;
    case 5:
        return 2.5f;
    case 3:
        return 2.5f;
    default:
        return 4.0f;
    }
}
