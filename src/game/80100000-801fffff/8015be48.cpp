/* 8015be48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8015be48 */
/* ORIGINAL READS UNSET VALUE: f31 at 8015bef8: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void f1c(); virtual void s6(); virtual u8 f24(); };
struct O { W *w; unsigned int x4; };
extern "C" u8 sda_m6cbd;
extern "C" void *sda_m6d8c;
extern "C" float D_803a9268[];
extern "C" unsigned int D_803a910c[];
extern "C" float D_803a90bc[];
extern "C" float sda2_m5cb0;
extern "C" void fn_8017e940(void *);
extern "C" void fn_8015be48(O *o) {
    float u;
    if (o->w == 0) return;
    if (o->w->f24()) {
        o->w->f1c();
        if (sda_m6cbd) {
            if (sda_m6d8c) fn_8017e940(sda_m6d8c);
            D_803a9268[1] = sda2_m5cb0;
        }
    }
    if (o->x4 == 0) return;
    D_803a910c[1] = o->x4;
    D_803a90bc[4] = sda2_m5cb0;
    D_803a90bc[5] = sda2_m5cb0;
    D_803a90bc[6] = sda2_m5cb0;
    D_803a90bc[7] = u;
}
