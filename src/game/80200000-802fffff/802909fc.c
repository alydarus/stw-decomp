/* 802909fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_802909fc from t802909fc.c */
#include "match/ctx.h"
struct S { int pad0; int n; int pad8; int **arr; };
u8 fn_80290134(int *, int, f32);
void fn_802909fc(struct S *p, int a, f32 x) {
    int i;
    for (i = 0; i < p->n; i++) {
        if (!fn_80290134(p->arr[i], a, x)) {
            int k;
            p->n = p->n - 1;
            k = p->n;
            {
                int *u = p->arr[k];
                int *v = p->arr[i];
                p->arr[k] = v;
                p->arr[i] = u;
            }
        }
    }
}
