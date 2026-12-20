/* Act06_Run_dtor @ 8001bebc  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_803118F4[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void fn_80022bbc(Act *, int);
Act *fn_8001bebc(Act *a) {
    if (a != NULL) {
        a->vtbl = D_803118F4;
        fn_80022bbc(a, 0);
    }
    return a;
}
