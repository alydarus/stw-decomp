/* Act6f_StandHold_dtor @ 80012a7c  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char __vt__15Act6f_StandHold[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_80012a7c(Act *a) {
    if (a != NULL) {
        a->base.vtbl = __vt__15Act6f_StandHold;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
