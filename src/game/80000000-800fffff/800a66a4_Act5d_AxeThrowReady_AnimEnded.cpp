/* 800a66a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Act5d_AxeThrowReady_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void AnimEnded__19Act5d_AxeThrowReadyFv(Activity *a) {
    Character *o;
    int st;
    do {
        st = Rng_int(&gRnd, 1) + 0x1a;
        o = a->owner;
    } while (!HASANIM(o, st));
    loop(o, st);
}
