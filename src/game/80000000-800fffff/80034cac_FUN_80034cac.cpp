/* 80034cac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80034cac */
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
    void Restart() {
        x0.b6 = 1;
        x0.b3 = 1;
        x1.b4 = 1;
    }
};
struct Character {
    char p0[0x234 - 0x0];
    Bits x234;
    char p235[0x24c - 0x235];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
};
/* vtable 80312e64 */
struct Order_80312e64 {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x54 - 0x24];
    u8 x54;
};
extern "C" void fn_80021034(Activity *, int, int);
extern "C" void fn_80034cac(Order_80312e64 *o) {
    if (o->x54) {
        Character *c = o->owner;
        if (!c->x234.b7) {
            c->activity.Restart();
            fn_80021034(&o->owner->activity, 0, o->x54);
        }
    }
}
