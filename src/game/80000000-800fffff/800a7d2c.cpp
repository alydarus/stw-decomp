/* 800a7d2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owneri */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D_8031bb58 : Activity {
    int x10;
    virtual void d0();
    D_8031bb58(Owner *o, int a);
};
D_8031bb58::D_8031bb58(Owner *o, int a) : Activity(o, 0xba) {
    o->f30c.b6 = 1;
    bf().b2 = 0;
    bf().b1 = 0;
    x10 = a;
    o->f233.b7 = 0;
    loop(o, 0x14b);
    o->f236.b2 = 0;
    o->f236.b5 = 1;
    o->f236.b6 = 1;
}
