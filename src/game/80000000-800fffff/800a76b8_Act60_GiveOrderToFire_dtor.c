/* Act60_GiveOrderToFire_dtor @ 800a76b8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_8031BB80[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void __dt__8ActivityFv(Act *, int);
Act *Act60_GiveOrderToFire_dtor(Act *a) {
    if (a != NULL) {
        a->vtbl = D_8031BB80;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
