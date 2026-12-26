/* 8025b8e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc7_AresPowerJump_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { A1(); };
extern "C" void AnimEnded__19Actc7_AresPowerJumpFv(A1 *a) {
    Character *o = a->owner;
    if (o->anim.clip_id != 0x1a) {
        loop(o, 0x1a);
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
    } else rewind(o);
}
