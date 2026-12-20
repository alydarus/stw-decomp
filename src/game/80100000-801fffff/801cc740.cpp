/* 801cc740 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801cc740 */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct A1 : Activity { char p10[8]; int x18; A1(); };
extern "C" void fn_801cc740(A1 *a) {
    switch (a->x18) {
    case 1:
    case 2:
        loop(a->owner, 0x1a);
        a->x18 = 0;
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        break;
    case 0:
        rewind(a->owner);
        break;
    case 3:
        loop(a->owner, 0x1a);
        a->x18 = 0;
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        break;
    }
}
