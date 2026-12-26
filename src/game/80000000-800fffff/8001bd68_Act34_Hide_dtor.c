/* Act34_Hide_dtor @ 8001bd68  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char __vt__10Act34_Hide[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *Act34_Hide_dtor(Act *a) {
    if (a != NULL) {
        a->base.vtbl = __vt__10Act34_Hide;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
