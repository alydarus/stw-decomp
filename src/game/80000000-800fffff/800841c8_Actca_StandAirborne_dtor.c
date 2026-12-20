/* Actca_StandAirborne_dtor @ 800841c8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
#include "match/ctx.h"
extern char D_803181F8[];
typedef struct Act { int a[3]; void *vtbl; } Act;
void fn_80022bbc(Act *, int);
Act *fn_800841c8(Act *a) {
    if (a != NULL) {
        a->vtbl = D_803181F8;
        fn_80022bbc(a, 0);
    }
    return a;
}
