/* Act6b_Pray_dtor @ 8001e120  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311908 +8, slot 0x7d (Sparky_Pray) in 8001df64. Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { ActivityData base; };
extern "C" char D_80311908[];
extern "C" void __dt__8ActivityFv(W *, int);
extern "C" W *Act6b_Pray_dtor(W *t) {
    if (t) {
        t->base.vtbl = D_80311908;
        t->base.owner->flags236.b5 = 0;
        __dt__8ActivityFv(t, 0);
    }
    return t;
}
