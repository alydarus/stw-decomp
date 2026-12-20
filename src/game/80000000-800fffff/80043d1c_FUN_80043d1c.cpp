/* 80043d1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80043d1c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct OrderB { char p0[0xc0]; u8 xc0; };
struct Character { char p0[0x234]; Bits x234; char p235[0x317]; OrderB *x54c; char p550[0x4]; Order *x554; char p558[0x4]; Order *x55c; };
extern "C" void fn_800440ec(Character *, Order *, u8);
extern "C" void fn_80043d1c(Character *c) {
    c->x234.b1 = 0;
    c->x554 = c->x55c;
    fn_800440ec(c, c->x554, 1);
    if (c->x54c) c->x54c->xc0 = 0;
}
