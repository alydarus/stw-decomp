/* 8016ac94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FreeFocus_Start */
/* ORIGINAL READS UNSET VALUE: f31 at 8016ad0c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

struct G { char p0[0x1c]; float a, b, c; char p1[0x74 - 0x28]; float d, e, f, h; };    /* the camera: eye and direction */
extern char D_803849c8[];
extern float sda2_m5904;
struct X {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(float);
    float x, y, z, w; char p14[0x24 - 0x14]; float offset_x, offset_y, offset_z, offset_w; char p34[0x3c - 0x34]; float dir_x, dir_y, dir_z, dir_w;
};
extern "C" void Start__9FreeFocusFP6EntityRC4Vec4f(X *p, float t) {
    G *g = (G *)D_803849c8;
    float w;
    float z;
    float s0;
    float s1;
    float s2;
    s0 = g->a + g->d;
    s2 = g->c + g->f;
    s1 = g->b + g->e;
    p->x = s0;
    p->y = s1;
    p->z = s2;
    p->w = t;
    p->s3(t);
    z = sda2_m5904;
    p->offset_x = z;
    p->offset_y = z;
    p->offset_z = z;
    p->offset_w = w;
    p->dir_x = g->d;
    p->dir_y = g->e;
    p->dir_z = g->f;
    p->dir_w = ((float *)g)[0x20];
}
