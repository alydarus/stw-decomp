/* 800a7d2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__23Activity_BallistaGetOffFP5Owneri */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Activity_BallistaGetOff : Activity {
    int x10;
    virtual void d0();
    Activity_BallistaGetOff(Owner *o, int a);
};
Activity_BallistaGetOff::Activity_BallistaGetOff(Owner *o, int a) : Activity(o, 0xba) {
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
