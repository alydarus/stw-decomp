/* Act6f_StandHold_dtor @ 80012a7c  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_80311640[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void fn_80022bbc(Act *, int);
Act *fn_80012a7c(Act *a) {
    if (a != NULL) {
        a->vtbl = D_80311640;
        fn_80022bbc(a, 0);
    }
    return a;
}
