/* 800a6200 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__17Activity_8031BBD0Fv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void Release__8AnimHoldFP9Character(void *, Owner *);
struct Activity_8031BBD0 : Activity {
    int x10;
    void AnimEnded();
};
void Activity_8031BBD0::AnimEnded() {
    Owner *o = owner;
    switch (o->state) {
    case 0xdd:
        loop(o, 0xde);
        Release__8AnimHoldFP9Character(&x10, owner);
        break;
    case 0xde:
        loop(o, 0xdb);
        break;
    case 0xdb:
        loop(o, 0xdc);
        bf().b1 = 1;
        bf().b2 = 1;
        break;
    case 0xd8: case 0xd9: case 0xda: case 0xdc:
        rewind(o);
        break;
    }
}
