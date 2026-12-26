/* 801cc740 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc2_BombOrRapidFire_AnimEnded; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801cc51c switches on the same four phases at +0x18. 801cc1d8 checks phases 1 and 2 during teardown. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"

struct A1 : Activity {
    char pad10[8];
    int phase;
    A1();
};

extern "C" void AnimEnded__21Actc2_BombOrRapidFireFv(A1 *a) {
    switch (a->phase) {
    case 1:
    case 2:
        loop(a->owner, 0x1a);
        a->phase = 0;
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        break;
    case 0:
        rewind(a->owner);
        break;
    case 3:
        loop(a->owner, 0x1a);
        a->phase = 0;
        ((BF *)a)->f5 = 1;
        ((BF *)a)->f6 = 1;
        break;
    }
}
