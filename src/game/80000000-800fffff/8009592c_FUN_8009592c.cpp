/* 8009592c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009592c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Texture { int x0; int x4; };
struct Unit { char p0[0x18c]; int x18c; char p190[0xa3]; Bits x233; char p234[0xc0c]; char xe40[4]; };
struct O { char p0[0x54]; Unit *x54; char x58[0x220]; Texture *x278; };
extern "C" void fn_800845c0(int, int);
extern "C" void fn_800e1fa8(void *, int);
extern "C" void fn_8020a9b8(void *, int, int, int);
static inline void Bind(Texture *t) { if (t) fn_800845c0(t->x0, t->x4); }
extern "C" void fn_8009592c(O *o) {
    if (o->x54 && o->x54->x233.b2) {
        Bind(o->x278);
        fn_800e1fa8(o->x54->xe40, 0);
        fn_8020a9b8(o->x58, o->x54->x18c, 1, 0);
    }
}
