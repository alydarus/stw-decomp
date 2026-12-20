/* 80084014 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5OwnerPC2V4 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern void fa(void *);
extern void fh(V4 *);
struct D_803181f8 : Activity {
    unsigned char x10; V4 v;
    virtual void d0();
    D_803181f8(Owner *o, const V4 *p);
};
D_803181f8::D_803181f8(Owner *o, const V4 *p) : Activity(o, 0xca) {
    bf().b2 = 0;
    bf().b1 = 0;
    v = *p;
    x10 = 1;
    if (o->f23a.b1) {
        fa(o->x544);
        bf().b2 = 1;
        bf().b1 = 1;
        return;
    }
    {
        fh(&v);
        v.x += 0.1f - 0.2f * frand(&gRnd);
        v.z += 0.1f - 0.2f * frand(&gRnd);
        play(o, 0);
    }
}
