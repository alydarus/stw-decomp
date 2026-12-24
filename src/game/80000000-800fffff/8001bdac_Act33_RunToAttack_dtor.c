/* Act33_RunToAttack_dtor @ 8001bdac  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char D_80311840[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_8001bdac(Act *a) {
    if (a != NULL) {
        a->base.vtbl = D_80311840;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
