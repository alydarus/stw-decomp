/* 80154c74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
static inline void loopN(Owner *o, int st, int k) {
    if (o->f1b0.b0) stop(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + k;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    start(&o->tm, &o->tm);
}
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct D_803239ac : Activity {
    virtual void d0();
    D_803239ac(Owner *o);
};
D_803239ac::D_803239ac(Owner *o) : Activity(o, 0xa0) {
    o->f30c.b5 = 1;
    ((BF *)this)->f5 = 1;
    ((BF *)this)->f6 = 1;
    o->f234.b0 = 1;
    o->x240 = 0;
    o->f236.b6 = 1;
    o->f233.b7 = 1;
    if (o->state != 0xe6) loopN(o, 0xe6, 10);
}
