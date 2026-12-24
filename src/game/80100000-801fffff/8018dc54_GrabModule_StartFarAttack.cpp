/* 8018dc54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_StartFarAttack */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
/* functions of this file on the shared Character */
struct Unit : Character {
    bool Moving() {
        bool moving = true;
        if (!activity.data.flags.half.f2) {
            if (!activity.data.flags.half.f1) moving = false;
        }
        return moving;
    }
};
struct Brain { char p0[0xfc]; Character *xfc; };
struct O { char p0[0x28]; Brain *x28; Character *x2c; char p30[8]; s16 x38; char p3a[0xbe]; void *xf8; char pfc[0x20]; int x11c; };
extern "C" void Activities_StartCharge_v1(Bits8 *, void *);
extern "C" void GrabModule_StartFarAttack(O *o) {
    if (((Unit *)o->x28->xfc)->Moving()) {
        Activities_StartCharge_v1(&o->x2c->activity.data.flags.byte.hi, o->xf8);
        o->x11c = 3;
        o->xf8 = 0;
        o->x38 = 100;
    }
}
