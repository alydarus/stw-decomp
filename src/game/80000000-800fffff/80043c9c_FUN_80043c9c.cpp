/* 80043c9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80043c9c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct OrderB { char p0[0xc0]; u8 xc0; };
struct Progress { Bits x0; };
struct Character { char p0[0xbc]; Progress *xbc; char pc0[0x174]; Bits x234; char p235[0x30b]; Order *x540; char p544[0x8]; OrderB *x54c; char p550[0x4]; Order *x554; };
extern "C" void fn_800440ec(Character *, Order *, u8);
extern "C" void fn_80043c9c(Character *c, u8 change) {
    c->x234.b1 = 1;
    if (change) fn_800440ec(c, c->x540, 1);
    c->x554 = c->x540;
    if (c->x54c) {
        c->xbc->x0.b7 = 0;
        c->x54c->xc0 = 1;
    }
}
