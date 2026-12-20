/* 8005c960 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005c960 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity { int x0, x4, x8; virtual void v0(); virtual void v1(); };
struct Character { char p0[0x233]; Bits x233; char p234[0x18]; Activity x24c; char p25c[0xc44]; };
struct Pool { char p0[0x8]; Character *x8; char pc[0x4]; u32 x10; };
extern "C" void fn_8005c960(Pool *o) {
    for (u32 i = 0; i < o->x10; i++) {
        Character *c = &o->x8[i];
        if (!c->x233.b7) c->x24c.v1();
    }
}
