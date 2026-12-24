/* Act06_Run_dtor @ 8001bebc  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char D_803118F4[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_8001bebc(Act *a) {
    if (a != NULL) {
        a->base.vtbl = D_803118F4;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
