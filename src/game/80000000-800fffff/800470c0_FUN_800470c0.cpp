/* 800470c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800470c0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Health { char p0[0x3c]; int x3c; char p40[0x2]; Bits x42; };
struct Character { char p0[0x310]; Health x310; };
extern "C" void fn_800a1324(Health *);
extern "C" void fn_800470c0(Character *c) {
    c->x310.x42.b6 = 0;
    c->x310.x3c = 8;
    fn_800a1324(&c->x310);
}
