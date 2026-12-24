/* Activity_8032FF50_ctor @ 801c5050  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/fam11/act1f.h"
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
struct G { char p[0x218]; char x218[4]; };
extern "C" G *sda_m69c0;
extern "C" void *fn_80291920(void *, V4 *, int, Owner *, V3c *, float);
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
struct Activity_8032FF50 : Base_8032ff64 {
    int x28; s8 x2c; char p2d[0x38 - 0x2d]; int x38;
    Activity_8032FF50(Owner *o, unsigned short *k, int n);
    virtual ~Activity_8032FF50();
};
Activity_8032FF50::Activity_8032FF50(Owner *o, unsigned short *k, int n) : Base_8032ff64(o, 0x63) {
    o->f30c.b1 = 1;
    o->f233.b7 = 0;
    o->f233.b6 = 0;
    x10 = k;
    if (k) x14 = k[3];
    x28 = n;
    loopS(o, 0x3b, 1.0f);
    f2 = 0;
    f1 = 0;
    x38 = 0;
    x2c = -1;
    o->f234.b0 = 1;
    o->hang_time = 0;
}
