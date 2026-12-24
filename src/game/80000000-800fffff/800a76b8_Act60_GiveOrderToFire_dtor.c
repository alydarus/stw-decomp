/* Act60_GiveOrderToFire_dtor @ 800a76b8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char D_8031BB80[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *Act60_GiveOrderToFire_dtor(Act *a) {
    if (a != NULL) {
        a->base.vtbl = D_8031BB80;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
