/* Actca_StandAirborne_dtor @ 800841c8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char __vt__19Actca_StandAirborne[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_800841c8(Act *a) {
    if (a != NULL) {
        a->base.vtbl = __vt__19Actca_StandAirborne;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
