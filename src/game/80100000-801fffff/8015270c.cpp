/* 8015270c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_8015270c */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct A1 : Activity { char p10[0x18 - 0x10]; s8 x18; A1(); };
extern "C" void fn_8015270c(A1 *a) {
    loopN(a->owner, 0xe6, 2);
    setv(a->x18);
    ((BF *)a)->f5 = 1;
    ((BF *)a)->f6 = 1;
}
