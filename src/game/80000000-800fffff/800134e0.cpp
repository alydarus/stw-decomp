/* 800134e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owneriii */
//CPP
#include "match/ctx.h"

#include "match/G2/act2.h"
struct D_803117b8 : Activity {
    int x10; int x14;
    virtual void d0();
    D_803117b8(Owner *o, int a, int st, int b);
};
D_803117b8::D_803117b8(Owner *o, int a, int st, int b) : Activity(o, 0x6d) {
    o->c5 = 1;
    bf().f5 = 0;
    bf().f6 = b;
    x14 = 0;
    x10 = a;
    if (st != o->state) loop(o, st);
}
