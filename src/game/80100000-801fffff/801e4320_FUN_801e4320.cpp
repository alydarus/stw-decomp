/* 801e4320 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e4320 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0x30c]; Bits x30c; char p30d[0x3b]; int x348; };
struct O { char p0[0x2c]; Unit *x2c; char p30[0xc]; Unit *x3c; char p40[0x68]; int xa8; char pac[4]; u32 xb0; char pb4[0xc]; int xc0; };
extern "C" u8 fn_8003aee0(Unit *, Unit *, f32);
extern "C" void fn_8013ce10(O *);
extern "C" void fn_8013d894(O *, int);
extern "C" void fn_801e4320(O *o) {
    if (o->x3c) {
        if (o->xa8 <= 1 && o->x3c && o->x3c->x348 == 1 && fn_8003aee0(o->x3c, o->x2c, 0.0f) && !o->x2c->x30c.b4) fn_8013d894(o, 3);
        fn_8013ce10(o);
        if (o->xb0 == 0) o->xc0 = 0;
    }
}
