/* 800a7544 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__21Act60_GiveOrderToFireFP9CharacterPvi */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act60_GiveOrderToFire : Activity {
    void *x10; int x14; float x18;
    virtual void d0();
    Act60_GiveOrderToFire(Character *o, void *a, int b);
};
Act60_GiveOrderToFire::Act60_GiveOrderToFire(Character *o, void *a, int b) : Activity(o, 0x60) {
    x10 = a;
    o->state30c.b5 = 1;
    byte().hi.b2 = 0;
    byte().hi.b1 = 1;
    x14 = b;
    x18 = 0.0f;
    loop(o, 0x1a);
}
