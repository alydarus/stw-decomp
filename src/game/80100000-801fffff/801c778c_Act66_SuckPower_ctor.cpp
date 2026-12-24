/* 801c778c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__15Act66_SuckPowerFP9CharacterP9Character */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct Act66_SuckPower : Activity {
    Character *x10; int x14; u8 x18;
    virtual void d0();
    Act66_SuckPower(Character *o, Character *r);
};
Act66_SuckPower::Act66_SuckPower(Character *o, Character *r) : Activity(o, 0x66), x10(0) {
    o->state30c.b0 = 1;
    o->flags308.b2 = 0;
    x10 = r;
    if (r) x14 = r->uid;
    loopN(o, 0x7e, 2);
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    x18 = 1;
    o->flags236.b5 = 1;
    ((Character *)o)->health.flags42.b1 = 0;
}
