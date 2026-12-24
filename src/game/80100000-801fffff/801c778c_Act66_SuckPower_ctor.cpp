/* 801c778c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__15Act66_SuckPowerFP5OwnerP1R */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct R { char p[6]; u16 x6; };
struct OwX { char p[0x352]; B8 f352; };
struct Act66_SuckPower : Activity {
    R *x10; int x14; u8 x18;
    virtual void d0();
    Act66_SuckPower(Owner *o, R *r);
};
Act66_SuckPower::Act66_SuckPower(Owner *o, R *r) : Activity(o, 0x66), x10(0) {
    o->f30c.b0 = 1;
    o->f308.b2 = 0;
    x10 = r;
    if (r) x14 = r->x6;
    loopN(o, 0x7e, 2);
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    x18 = 1;
    o->f236.b5 = 1;
    ((OwX *)o)->f352.b1 = 0;
}
