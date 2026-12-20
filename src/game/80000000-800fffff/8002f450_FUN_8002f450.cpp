/* 8002f450 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002f450 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits x0; char p1[7]; int x8; };
struct O;
struct Unit { char p0[0x1b0]; Bits x1b0; char p1b1[0x88]; Bits x239; char p23a[0x12]; Anim x24c; char p258[0x2e4]; O *x53c; char p540[0x14]; int x554; };
struct O { char p0[0x1c]; Bits x1c; char p1d[3]; Unit *x20; char p24[0x2c]; u32 x50; int x54; };
extern "C" void fn_800440ec(Unit *, int, int);
extern "C" void fn_800666ac(O *);
extern "C" void fn_8001e73c(Anim *);
extern "C" void fn_800494d0(Unit *, int, int);
static inline void Finish(O *o) {
    o->x1c.b6 = 0;
    Unit *u = o->x20;
    if (o->x50) u->x239.b4 = 1;
    fn_800666ac(o);
    if (!o->x1c.b6 && u->x53c == o) fn_800440ec(u, u->x554, 1);
}
extern "C" void fn_8002f450(O *o) {
    Unit *u = o->x20;
    Anim *anim = &u->x24c;
    if (u->x24c.x0.b5) {
        if (anim->x8 != 2) {
            fn_8001e73c(anim);
        } else if (!u->x1b0.b7) {
            fn_800494d0(u, o->x54, 1);
            Finish(o);
        }
    }
}
