/* 80023b3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState1 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
struct Character;
extern "C" void CombatActivity_SetState1(ActivityData *r) {
    r->flags.half.f6 = 1;
}
