/* 80043c64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80043c64 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x234]; Bits x234; };
extern "C" void fn_80043c9c(Character *, bool);
extern "C" void fn_80043d1c(Character *);
extern "C" void fn_80043c64(Character *c) {
    if (!c->x234.b1) fn_80043c9c(c, true);
    else fn_80043d1c(c);
}
