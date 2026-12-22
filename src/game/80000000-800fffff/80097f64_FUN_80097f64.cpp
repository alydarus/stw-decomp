/* 80097f64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80097f64 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0x233]; Bits x233; char p234[0x39d]; Bits x5d1; };
struct O { char p0[0x40]; char x40[0xf04]; int xf44; int xf48; char pf4c[0xc]; Unit *xf58; };
extern "C" char D_80358f58[];
extern "C" char D_803c6124[];
extern "C" void fn_8004423c(Unit *, O *, int, char *, f32);
extern "C" void fn_8005be24(void *, Unit *);
extern "C" void FUN_8008e874(O *, int, f32 *);
extern "C" void fn_8018a4c8(void *, Unit *, int);
extern "C" char D_803a912c[];
extern "C" void fn_8015bcbc(void *, Unit *);
extern "C" void fn_80097f64(O *o, Unit *u) {
    f32 at[3];
    if (o->xf58 && o->xf58->x233.b4) {
        fn_8005be24(D_80358f58, o->xf58);
        o->xf58 = 0;
    }
    o->xf58 = u;
    FUN_8008e874(o, o->xf44, at);
    fn_8004423c(u, o, o->xf44, o->x40, at[0]);
    if (o->xf48) {
        fn_8018a4c8(D_803c6124, u, o->xf48);
    } else {
        u->x5d1.b7 = 0;
    }
    fn_8015bcbc(D_803a912c, o->xf58);
}
