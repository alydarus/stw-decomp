/* 800a7d2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__23Activity_BallistaGetOffFP9CharacterPv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Activity_BallistaGetOff : Activity {
    void *x10;
    virtual void d0();
    Activity_BallistaGetOff(Character *o, void *a);
};
Activity_BallistaGetOff::Activity_BallistaGetOff(Character *o, void *a) : Activity(o, 0xba) {
    o->state30c.b6 = 1;
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    x10 = a;
    o->flags233.b7 = 0;
    loop(o, 0x14b);
    o->flags236.b2 = 0;
    o->flags236.b5 = 1;
    o->flags236.b6 = 1;
}
