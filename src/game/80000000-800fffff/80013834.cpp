/* 80013834 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G2/act2.h"
struct D_803117a4 : Activity {
    float v[4];
    virtual void d0();
    D_803117a4(Owner *o);
};
D_803117a4::D_803117a4(Owner *o) : Activity(o, 2) {
    o->c5 = 1;
    bf().f5 = 1;
    bf().f6 = 1;
    o->d6 = 0;
    v[0] = o->v[0];
    v[1] = o->v[1];
    v[2] = o->v[2];
    v[3] = o->v[3];
    if (o->state != 0) loop(o, 0);
}
