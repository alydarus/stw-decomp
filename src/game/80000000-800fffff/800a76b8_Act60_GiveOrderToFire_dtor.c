/* Act60_GiveOrderToFire_dtor @ 800a76b8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char __vt__21Act60_GiveOrderToFire[];
void __dt__8ActivityFv(ActivityData *, int);
ActivityData *Act60_GiveOrderToFire_dtor(ActivityData *a) {
    if (a != NULL) {
        a->vtbl = __vt__21Act60_GiveOrderToFire;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
