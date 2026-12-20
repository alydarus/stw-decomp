/* 800f5424 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f5424 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct W { int a, b, c; virtual void f(u8); };
struct V { int a; u8 x4; };
struct O { char p0[0x10]; W *x10; V *x14; V *x18; int x1c; };
extern "C" void fn_800f4614(O *, int, int);
extern "C" void fn_800f5424(O *o, int a, int b) {
    if (o->x18 != 0) {
        switch (o->x1c) {
        case 0:
            o->x10->f(o->x14->x4 + o->x18->x4);
            break;
        case 1:
            o->x10->f(o->x14->x4 - o->x18->x4);
            break;
        case 2:
            o->x10->f(o->x14->x4 * o->x18->x4);
            break;
        case 3:
            o->x10->f(o->x14->x4 / o->x18->x4);
            break;
        }
    } else {
        o->x10->f(o->x14->x4);
    }
    fn_800f4614(o, a, b);
}
