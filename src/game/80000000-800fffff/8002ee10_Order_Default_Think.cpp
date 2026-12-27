/* 8002ee10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Default_Think */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 80314470 */
struct Order_Default {
    char p0[0x20 - 0x0];
    Character *owner;
};
extern "C" void Activities_StartFrameWait(ActivityData *, int);
extern "C" void Order_Default_Think(Order_Default *o) {
    ActivityData *a = &o->owner->activity.data;
    if ((a->flags.half.f2 || a->flags.half.f1) && a->id) Activities_StartFrameWait(a, -1);
}
