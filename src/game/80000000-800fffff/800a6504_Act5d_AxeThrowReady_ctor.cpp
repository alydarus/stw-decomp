/* 800a6504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__19Act5d_AxeThrowReadyFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act5d_AxeThrowReady : Activity {
    virtual void d0();
    Act5d_AxeThrowReady(Owner *o);
};
Act5d_AxeThrowReady::Act5d_AxeThrowReady(Owner *o) : Activity(o, 0x5d) {
    o->f30c.b5 = 1;
    bf().b2 = 1;
    bf().b1 = 1;
    if (o->state != 0x1a || o->state != 0x1b) loop(o, 0x1a);
}
