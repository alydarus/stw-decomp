/* 800a6200 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__16Act5c_ArcherFireFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void Release__8AnimHoldFP9Character(void *, Character *);
struct Act5c_ArcherFire : Activity {
    virtual ~Act5c_ArcherFire();
    int x10;
    void AnimEnded();
};
void Act5c_ArcherFire::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0xdd:
        loop(o, 0xde);
        Release__8AnimHoldFP9Character(&x10, owner);
        break;
    case 0xde:
        loop(o, 0xdb);
        break;
    case 0xdb:
        loop(o, 0xdc);
        byte().hi.b1 = 1;
        byte().hi.b2 = 1;
        break;
    case 0xd8: case 0xd9: case 0xda: case 0xdc:
        rewind(o);
        break;
    }
}
