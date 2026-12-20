/* Act07_Walk_dtor @ 8001be78  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_803118E0[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void fn_80022bbc(Act *, int);
Act *fn_8001be78(Act *a) {
    if (a != NULL) {
        a->vtbl = D_803118E0;
        fn_80022bbc(a, 0);
    }
    return a;
}
