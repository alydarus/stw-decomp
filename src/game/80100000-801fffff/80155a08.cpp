/* 80155a08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5OwnerUc */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct OwX { char p[0x54]; float x54; };
extern "C" void fn_80048ac4(Owner *, int);
struct D_80323970 : Activity {
    int x10; float x14, x18; u8 x1c;
    virtual void d0();
    D_80323970(Owner *o, u8 x);
};
D_80323970::D_80323970(Owner *o, u8 x) : Activity(o, 0xa7) {
    o->f30c.b5 = 1;
    o->f234.b0 = 1;
    o->x240 = 0;
    o->f236.b6 = 1;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    x1c = x;
    loopN(o, 0x8c, 2);
    x14 = ((OwX *)o)->x54;
    x18 = 0.0f;
    fn_80048ac4(o, 0x12);
}
