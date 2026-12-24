/* Act67_NpcAttack_dtor @ 800a8f50  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char D_8031BB30[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_800a8f50(Act *a) {
    if (a != NULL) {
        a->base.vtbl = D_8031BB30;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
