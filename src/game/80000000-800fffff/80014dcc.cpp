/* 80014dcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80014dcc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct A { char p[0x30c]; F8 x30c; };
struct O { u16 h; char p2[2]; A *x4; int x8; void **xc; float x10; unsigned x14; unsigned x18; };
struct W { u16 h; char p2[2]; A *x4; int x8; virtual void s0(); virtual void s1(); virtual void f(); };
struct OB { F8 b; };
extern "C" void *D_80311958[], *D_8031172c[];
extern "C" O *fn_80014dcc(O *o, A *a, unsigned v, unsigned mode);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = 0xd;
    o->xc = D_8031172c;
    a->x30c.a5 = one;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = one;
    o->x10 = -1.0f;
    o->x14 = z;
}
O *fn_80014dcc(O *o, A *a, unsigned v, unsigned mode) {
    init(o, a, 0, 1);
    if (mode == 1) o->x14 = v;
    else if (mode == 0) o->x10 = v;
    if (v == 0) o->x18 = 2;
    else o->x18 = mode;
    ((W *)o)->f();
    return o;
}
