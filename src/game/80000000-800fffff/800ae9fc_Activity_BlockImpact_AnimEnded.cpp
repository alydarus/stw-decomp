/* 800ae9fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__20Activity_BlockImpactFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { A1(); };
extern "C" void AnimEnded__20Activity_BlockImpactFv(A1 *a) {
    Character *o = a->owner;
    switch (o->anim.clip_id) {
    case 0x9a: case 0x9b:
        o->last_attacker = 0;
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        loop(a->owner, 0x20);
        break;
    default:
        rewind(o);
    }
}
