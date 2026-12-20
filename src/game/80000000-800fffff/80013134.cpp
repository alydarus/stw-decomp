/* 80013134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1XFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct Q { char p[0x14]; float x14, x18, x1c, x20; char p24[0x236 - 0x24]; F x236; };
struct X {
    F x0; char p1[3]; Q *x4; char p8[4]; virtual void s0(); virtual void s1(); virtual void s2();
    float x10, x14, x18, x1c; int x20, x24;
    void f();
};
void X::f() {
    Q *q = x4;
    if (!q->x236.f && !q->x236.d) {
        q->x236.f = 1;
        q = x4;
        x10 = q->x14;
        x14 = q->x18;
        x18 = q->x1c;
        x1c = q->x20;
        s2();
    }
    if (x24 == x20) {
        x0.c = 1;
        x0.b = 1;
    } else if (x20 >= 0) {
        x24 = x24 + 1;
    }
}
