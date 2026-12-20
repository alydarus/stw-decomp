/* 80083a4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D_8031820c : Activity {
    int x10; float x14;
    virtual void d0();
    D_8031820c(Owner *o);
};
D_8031820c::D_8031820c(Owner *o) : Activity(o, 0x3a) {
    o->f30c.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 0;
    o->f234.b0 = 1;
    o->x240 = 0;
    loop(o, 0x11c);
    x14 = ((float *)o->xbc)[1];
    x10 = 0;
    o->f235.b0 = 0;
}
