/* 8018dc54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_StartFarAttack */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0x24c]; Bits x24c; bool Moving() {
        bool moving = true;
        if (!x24c.b5) {
            if (!x24c.b6) moving = false;
        }
        return moving;
    } };
struct Brain { char p0[0xfc]; Unit *xfc; };
struct O { char p0[0x28]; Brain *x28; Unit *x2c; char p30[8]; s16 x38; char p3a[0xbe]; int xf8; char pfc[0x20]; int x11c; };
extern "C" void Activities_StartCharge_v1(Bits *, int);
extern "C" void GrabModule_StartFarAttack(O *o) {
    if (o->x28->xfc->Moving()) {
        Activities_StartCharge_v1(&o->x2c->x24c, o->xf8);
        o->x11c = 3;
        o->xf8 = 0;
        o->x38 = 100;
    }
}
