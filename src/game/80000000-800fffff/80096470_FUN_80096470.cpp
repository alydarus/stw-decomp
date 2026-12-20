/* 80096470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80096470 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Texture { int x0; int x4; };
struct Unit { char p0[0x18c]; int x18c; char p190[0xa3]; Bits x233; char p234[0xc0c]; char xe40[4]; };
struct O { char p0[0x5c]; Texture *x5c; char p60[8]; Texture *x68; char x6c[536]; char x284[0x218]; Unit *x49c; };
extern "C" void fn_800845c0(int, int);
extern "C" void fn_800e1fa8(void *, int);
extern "C" void fn_8020a9b8(void *, int, int, int);
static inline void Bind(Texture *t) { if (t) fn_800845c0(t->x0, t->x4); }
extern "C" void fn_80096470(O *o) {
    if (o->x49c && o->x49c->x233.b2) {
        Bind(o->x5c);
        fn_800e1fa8(o->x49c->xe40, 0);
        fn_8020a9b8(o->x6c, o->x49c->x18c, 1, 0);
        Bind(o->x68);
        fn_8020a9b8(o->x284, o->x49c->x18c, 1, 0);
    }
}
