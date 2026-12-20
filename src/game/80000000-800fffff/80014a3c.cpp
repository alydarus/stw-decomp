/* 80014a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owneri */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D_80311740 : Activity {
    int x10; int x14;
    virtual void d0();
    D_80311740(Owner *o, int a);
};
D_80311740::D_80311740(Owner *o, int a) : Activity(o, 0xc) {
    o->f30c.b6 = 1;
    bf().b2 = 1;
    bf().b1 = 1;
    x14 = 0;
    x10 = 0;
    x10 = a;
    if (o->state < 0x77 || o->state > 0x79) loop(o, 0x77);
}
