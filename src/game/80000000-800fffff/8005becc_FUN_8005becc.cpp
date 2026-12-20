/* 8005becc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005becc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Pool;
struct Character { char p0[0xc4]; int xc4; char pc8[0x171]; Bits x239; };
extern "C" void fn_8005c168(Pool *, Character *, int, int);
extern "C" void fn_8005becc(Pool *o, Character *c, int release) {
    fn_8005c168(o, c, c->xc4, release);
    c->x239.b5 = 0;
}
