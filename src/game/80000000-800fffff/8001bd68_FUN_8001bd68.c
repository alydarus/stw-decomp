/* FUN_8001bd68 @ 8001bd68  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_8031182C[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_8001bd68(Act *a) {
    if (a != NULL) {
        a->vtbl = D_8031182C;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
