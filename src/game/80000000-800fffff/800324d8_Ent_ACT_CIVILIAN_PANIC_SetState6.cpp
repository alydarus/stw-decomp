/* 800324d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_SetState6 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* vtable 80313a10 */
struct Order_80313a10 {
    char p0[0x6c];
    int state;
    int previousState;
};
extern "C" void Ent_ACT_CIVILIAN_PANIC_SetState6(Order_80313a10 *o) {
    o->previousState = o->state;
    o->state = 6;
}
