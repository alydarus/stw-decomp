/* Activity_GassedCower_dtor @ 800b5370  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { ActivityData base; };
extern "C" char D_8031C0A0[];
extern "C" void __dt__8ActivityFv(W *, int);
extern "C" W *Activity_GassedCower_dtor(W *t) {
    if (t) {
        t->base.vtbl = D_8031C0A0;
        t->base.owner->flags236.b5 = 0;
        __dt__8ActivityFv(t, 0);
    }
    return t;
}
