/* 800a5544 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_800a5544 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void fn_800a5544(Activity *a) {
    Owner *o;
    int st;
    do {
        st = Rng_int(&gRnd, 2) + 0xd8;
        o = a->owner;
    } while (!HASANIM(o, st));
    loop(o, st);
}
