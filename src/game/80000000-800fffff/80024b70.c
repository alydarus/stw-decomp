/* 80024b70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80024b70 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F;
typedef struct { F f0; F f1; } P;
typedef struct { char p[0xbc]; P *xbc; } Q;
typedef struct { char p0[4]; Q *q; char p8[0x3a - 8]; F f3a; } O;
extern void fn_80057c50(void *, int);
extern void fn_800a0798(void *, int, int);
int fn_80024b70(O *o, int k) {
    if (!o->f3a.e) {
        if (!((P *)o->q->xbc)->f0.f) {
            o->f3a.c = 0;
        }
    }
    fn_80057c50((char *)o->q->xbc + 0x108, 0xf);
    if (k == 0x40 || k == 0x4b) {
        o->f3a.d = 0;
        fn_800a0798((char *)o->q + 0x310, 0, 1);
    }
    o->q->xbc->f1.a = 0;
    return k;
}
