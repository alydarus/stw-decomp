/* 800195c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5OwnerPC2V4ff */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D_80311890 : Activity {
    int x10; V4 v; float x24; float x28;
    virtual void d0();
    D_80311890(Owner *o, const V4 *p, float a, float b);
};
D_80311890::D_80311890(Owner *o, const V4 *p, float a, float b) : Activity(o, 0x16) {
    o->f30c.b4 = 1;
    v = *p;
    x24 = 1.1f * a;
    x28 = b;
    if (x28 > 10.0f) x28 = 10.0f;
    else if (x28 < 0.0f) x28 = 0.0f;
    x10 = 0;
    loop(o, 0x16);
    bf().b2 = 0;
    bf().b1 = 0;
    bf().b3 = 1;
}
