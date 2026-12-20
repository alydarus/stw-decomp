/* 801c5050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPUsi */
//CPP
#include "match/ctx.h"

#define ACT_AFS
#include "match/FP/fam11/act1f.h"
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
struct G { char p[0x218]; char x218[4]; };
extern "C" G *sda_m69c0;
extern "C" void *fn_80291920(void *, V4 *, int, Owner *, V3c *, float);
struct Root {
    unsigned short flags; Owner *owner; int id;
    virtual ~Root();
    Root(Owner *o, int i) { act2_afs((unsigned short *)&flags, 1, 0); owner = o; id = i; }
    B8 &bf() { return *(B8 *)this; }
};
struct Base_8032ff64 : Root {
    void *x10; int x14; float x18, x1c, x20; void *x24;
    Base_8032ff64(Owner *o, int id) : Root(o, id) {
        x10 = 0;
        x1c = 0.4f;
        x18 = 0.4f;
        x20 = 0.0f;
        {
            V3c t(0.0f, 0.0f, 0.0f);
            x24 = fn_80291920(sda_m69c0->x218, &o->v, 0, o, &t, -1.0f);
        }
    }
    virtual ~Base_8032ff64();
};
struct D_8032ff50 : Base_8032ff64 {
    int x28; s8 x2c; char p2d[0x38 - 0x2d]; int x38;
    D_8032ff50(Owner *o, unsigned short *k, int n);
    virtual ~D_8032ff50();
};
D_8032ff50::D_8032ff50(Owner *o, unsigned short *k, int n) : Base_8032ff64(o, 0x63) {
    o->f30c.b1 = 1;
    o->f233.b7 = 0;
    o->f233.b6 = 0;
    x10 = k;
    if (k) x14 = k[3];
    x28 = n;
    loopS(o, 0x3b, 1.0f);
    bf().b2 = 0;
    bf().b1 = 0;
    x38 = 0;
    x2c = -1;
    o->f234.b0 = 1;
    o->x240 = 0;
}
