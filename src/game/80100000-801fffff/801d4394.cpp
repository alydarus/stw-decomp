/* 801d4394 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1OFP1A */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct P { char p[0x5fe]; u8 x5fe; };
struct S { virtual void v0(P *, void *, float); };
struct A { P *x0; P *x4; S *x8; void *xc; char p10[4]; u32 x14; P *x18; char p1c; u8 x1d; };
struct E { P *x0; u32 x4; char p8[2]; u8 xa; char pb; };
struct O {
    char p0[0x46]; u8 x46; char p47; float x48; char x4c[0xab8]; E *xb04; u32 xb08;
    void f(A *a);
};
extern "C" void fn_801d4bcc(void *, P *, void *, float);
static inline void go(A *a, E *e, u8 m, void *w) {
    u8 c = e->xa;
    P *p = e->x0;
    float f;
    a->x4 = p;
    a->x1d = c;
    f = 0.0f;
    if (c > m) f = 0.25f * (int)(c - m) + 1.0f;
    if (a->x8) {
        if (p) {
            if (a->x0 && p != a->x18) a->x0->x5fe = 0;
            a->x8->v0(p, w, f);
        } else {
            a->x8->v0(0, w, f);
        }
    } else if (p) {
        fn_801d4bcc(a->xc, p, w, f);
    } else {
        fn_801d4bcc(a->xc, 0, w, f);
    }
}
void O::f(A *a) {
    u32 i;
    if (a->x0 && a->x4) return;
    for (i = 0; i < xb08; i++) {
        E *e = &xb04[i];
        if (a->x14 == e->x4) {
            if (x48 > 0.0f) go(a, e, x46, x4c);
            else go(a, e, x46, 0);
            ((u8 *)xb04)[i * 0xc + 0xa]++;
            return;
        }
    }
}
