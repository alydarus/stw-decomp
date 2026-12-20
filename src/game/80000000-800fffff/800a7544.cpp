/* 800a7544 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Ownerii */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D_8031bb80 : Activity {
    int x10; int x14; float x18;
    virtual void d0();
    D_8031bb80(Owner *o, int a, int b);
};
D_8031bb80::D_8031bb80(Owner *o, int a, int b) : Activity(o, 0x60) {
    x10 = a;
    o->f30c.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 1;
    x14 = b;
    x18 = 0.0f;
    loop(o, 0x1a);
}
