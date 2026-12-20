/* 80155774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5OwnerUc */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct D_80323984 : Activity {
    u8 x10, x11;
    virtual void d0();
    D_80323984(Owner *o, u8 x);
};
D_80323984::D_80323984(Owner *o, u8 x) : Activity(o, 0xa5) {
    o->f30c.b5 = 1;
    o->f234.b0 = 1;
    o->x240 = 0;
    o->f236.b6 = 1;
    ((BF *)this)->f5 = 1;
    ((BF *)this)->f6 = 1;
    x11 = x;
    if (o->state != 0xeb) loopN(o, 0xeb, 2);
    x10 = 1;
    o->f236.b2 = 0;
}
