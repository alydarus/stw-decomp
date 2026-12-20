/* 8014e474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014e474 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0xc4]; int xc4; char pc8[0x184]; Bits x24c; Bits x24d; };
struct O { char p0[0x20]; Unit *x20; char p24[0x34]; int x58; u8 x5c; };
extern "C" void fn_8014ccc4(O *, int);
extern "C" void fn_8014ea50(Bits *, int, int, u8, int);
extern "C" void fn_8015e46c(Unit *, int, int);
static inline void Restart(Unit *u) {
    u->x24c.b6 = 1;
    u->x24c.b3 = 1;
    u->x24d.b4 = 1;
}
extern "C" void fn_8014e474(O *o, int a, int b, int c) {
    if (o->x20 && o->x58 != 19) {
        fn_8015e46c(o->x20, 15, o->x20->xc4);
        Restart(o->x20);
        fn_8014ea50(&o->x20->x24c, a, b, o->x5c, c);
        fn_8014ccc4(o, 3);
    }
}
