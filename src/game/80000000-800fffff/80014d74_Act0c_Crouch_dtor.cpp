/* Act0c_Crouch_dtor @ 80014d74  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311740 +8, slots 0x77-79 (crouching) in 80014a3c. Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { ActivityData base; };
extern "C" char D_80311740[];
extern "C" void __dt__8ActivityFv(W *, int);
extern "C" W *Act0c_Crouch_dtor(W *t) {
    if (t) {
        t->base.vtbl = D_80311740;
        t->base.owner->flags236.b5 = 0;
        __dt__8ActivityFv(t, 0);
    }
    return t;
}
