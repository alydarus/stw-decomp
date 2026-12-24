/* Activity_8032FF28_ctor @ 801c719c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/fam11/act1f.h"
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
struct G { char p[0x218]; char x218[4]; };
extern "C" G *sda_m69c0;
extern "C" void *fn_80291920(void *, V4 *, int, Owner *, V3c *, float);
struct Base_8032ff64 : Root {
    void *x10; int x14; float x18, x1c, x20; void *x24;
    Base_8032ff64(Owner *o) : Root(o, 0x65) {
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
struct Activity_8032FF28 : Base_8032ff64 {
    u8 x28, x29;
    Activity_8032FF28(Owner *o, unsigned short *k);
    virtual ~Activity_8032FF28();
};
Activity_8032FF28::Activity_8032FF28(Owner *o, unsigned short *k) : Base_8032ff64(o) {
    o->f30c.b1 = 1;
    x10 = k;
    if (k) x14 = k[3];
    loopS(o, 0x3d, 1.0f);
    f2 = 0;
    f1 = 0;
    o->f234.b0 = 1;
    o->hang_time = 0;
    x28 = 1;
    x29 = 0;
}
