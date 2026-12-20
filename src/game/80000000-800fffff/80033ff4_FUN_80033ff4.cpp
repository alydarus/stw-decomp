/* 80033ff4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80033ff4 */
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
/* vtable 80313248 */
struct Order_80313248 {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x62 - 0x24];
    u8 x62;
};
extern "C" void fn_8001e79c(Activity *, int);
extern "C" void fn_80033ff4(Order_80313248 *o) {
    if (o->x62) {
        Character *c = o->owner;
        if (!c->x234.b7 && !c->x234.b6) {
            c->activity.Restart();
            fn_8001e79c(&o->owner->activity, 0);
        }
    }
}
