/* Act5e_AxeThrowAim_dtor @ 800a6b7c  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct A { int a[3]; void *vtbl; };
struct A2 : A { };
struct W { ActivityData base; };
extern "C" char __vt__17Act5e_AxeThrowAim[];
extern "C" void __dt__8ActivityFv(W *, int);
extern "C" W *fn_800a6b7c(W *t) {
    if (t) {
        t->base.vtbl = __vt__17Act5e_AxeThrowAim;
        t->base.owner->flags236.b5 = 0;
        __dt__8ActivityFv(t, 0);
    }
    return t;
}
