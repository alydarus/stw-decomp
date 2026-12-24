/* 8016ac94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FreeFocus_Start */
/* ORIGINAL READS UNSET VALUE: f31 at 8016ad0c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

struct G { char p0[0x1c]; float a, b, c; char p1[0x74 - 0x28]; float d, e, f, h; };
extern char D_803849c8[];
extern float sda2_m5904;
struct X {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(float);
    float x4, x8, fc, x10; char p14[0x24 - 0x14]; float x24, x28, x2c, x30; char p34[0x3c - 0x34]; float x3c, x40, x44, x48;
};
extern "C" void FreeFocus_Start(X *p, float t) {
    G *g = (G *)D_803849c8;
    float w;
    float z;
    float s0;
    float s1;
    float s2;
    s0 = g->a + g->d;
    s2 = g->c + g->f;
    s1 = g->b + g->e;
    p->x4 = s0;
    p->x8 = s1;
    p->fc = s2;
    p->x10 = t;
    p->s3(t);
    z = sda2_m5904;
    p->x24 = z;
    p->x28 = z;
    p->x2c = z;
    p->x30 = w;
    p->x3c = g->d;
    p->x40 = g->e;
    p->x44 = g->f;
    p->x48 = ((float *)g)[0x20];
}
