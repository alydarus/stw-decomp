/* 8002ee10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Default_Think */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity {
    Bits x0;
    Bits x1;
    char p2[0x8 - 0x2];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
};
struct Character {
    char p0[0x24c - 0x0];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
};
/* vtable 80314470 */
struct Order_80314470 {
    char p0[0x20 - 0x0];
    Character *owner;
};
extern "C" void fn_8001e79c(Activity *, int);
extern "C" void Order_Default_Think(Order_80314470 *o) {
    Activity *a = &o->owner->activity;
    if ((a->x0.b5 || a->x0.b6) && a->id) fn_8001e79c(a, -1);
}
