/* 80097768 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80097768 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0x233]; Bits x233; char p234[0x39d]; Bits x5d1; };
struct O { char p0[0x40]; char x40[0x14]; Unit *x54; int x58; char p5c[0x660]; int x6bc; };
extern "C" char D_80358f58[];
extern "C" char D_803c6124[];
extern "C" void fn_8004423c(Unit *, O *, int, char *, f32);
extern "C" void fn_8005be24(void *, Unit *);
extern "C" void FUN_8008e874(O *, int, f32 *);
extern "C" void fn_8018a4c8(void *, Unit *, int);
extern "C" void fn_80097768(O *o, Unit *u) {
    f32 at[3];
    if (o->x54 && o->x54->x233.b4) {
        fn_8005be24(D_80358f58, o->x54);
        o->x54 = 0;
    }
    o->x54 = u;
    FUN_8008e874(o, o->x58, at);
    fn_8004423c(o->x54, o, o->x58, o->x40, at[0]);
    if (o->x6bc) {
        fn_8018a4c8(D_803c6124, u, o->x6bc);
    } else {
        u->x5d1.b7 = 0;
    }
}
