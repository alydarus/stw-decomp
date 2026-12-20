/* 80047100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80047100 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Progress { char p0[0x20]; f32 x20; u8 x24; };
struct Stats { char p0[0x65]; s8 x65; };
struct Character { char p0[0xbc]; Progress *xbc; char pc0[0x4]; int xc4; char pc8[0x248]; Stats *x310; char p314[0x38]; int x34c; char p350[0x2]; Bits x352; };
extern "C" void fn_80047100(Character *c, u8 always) {
    if (c->xc4 == 0 && !always) {
        Progress *p = c->xbc;
        p->x24 = 1;
        p->x20 = 1.0f;
    } else {
        c->x352.b6 = 1;
        c->x34c = c->x310->x65;
    }
}
