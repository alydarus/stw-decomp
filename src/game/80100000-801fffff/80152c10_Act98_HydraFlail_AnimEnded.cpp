/* 80152c10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act98_HydraFlail_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { A1(); };
extern "C" void AnimEnded__16Act98_HydraFlailFv(A1 *a) {
    float s = 0.2f * Rng_float(&gRnd);
    s = 0.2f * Rng_float(&gRnd) - s;
    loopS(a->owner, 0x7f, 1.0f + s);
    ((BF *)a)->f5 = 1;
    ((BF *)a)->f6 = 1;
}
