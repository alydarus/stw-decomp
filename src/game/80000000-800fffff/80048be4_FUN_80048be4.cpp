/* 80048be4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80048be4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Health { int x0; };
struct Character { char p0[0x23a]; Bits x23a; char p23b[0xd5]; Health x310; };
extern "C" void fn_800a0e7c(Health *, int, Character *);
extern "C" void fn_80048be4(Character *c, int on) {
    c->x23a.b4 = on;
    fn_800a0e7c(&c->x310, on, c);
}
