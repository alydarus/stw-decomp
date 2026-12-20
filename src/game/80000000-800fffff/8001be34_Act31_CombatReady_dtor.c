/* Act31_CombatReady_dtor @ 8001be34  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_80311868[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void fn_80022bbc(Act *, int);
Act *fn_8001be34(Act *a) {
    if (a != NULL) {
        a->vtbl = D_80311868;
        fn_80022bbc(a, 0);
    }
    return a;
}
