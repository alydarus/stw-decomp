/* 8004ad9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004ad9c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Stats { char p0[0x7a]; Bits x7a; };
struct Character { char p0[0x30c]; Bits x30c; char p30d[0x3]; Stats *x310; char p314[0x2bc]; Bits x5d0; };
extern "C" int fn_8003af04(Character *, Character *, f32);
extern "C" int fn_8004ad9c(Character *c, Character *from) {
    if (c->x310->x7a.b6 && c->x5d0.b6 && !c->x30c.b6) return 1;
    return fn_8003af04(c, from, 0.0f);
}
