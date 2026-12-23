/* 800a66a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_800a66a4 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void fn_800a66a4(Activity *a) {
    Owner *o;
    int st;
    do {
        st = Rng_int(&gRnd, 1) + 0x1a;
        o = a->owner;
    } while (!HASANIM(o, st));
    loop(o, st);
}
