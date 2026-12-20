/* 8001df64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owneri */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D : Activity {
    int x10; float x14; unsigned char x18;
    virtual void d0();
    D(Owner *o, int a);
};
D::D(Owner *o, int a) : Activity(o, 0x6b) {
    o->f236.b5 = 1;
    o->f30c.b6 = 1;
    x10 = a;
    bf().b2 = 0;
    bf().b1 = 0;
    if (o->state != 0x7d) loop(o, 0x7d);
    x18 = 0;
    x14 = 0.0f;
}
