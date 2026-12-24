/* 80292c78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func InfernusGibs_Update */
#include "match/ctx.h"
struct S { int pad0; int n; int pad8; int **arr; };
u8 InfernusGib_Update(int *, int, f32);
void InfernusGibs_Update(struct S *p, int a, f32 x) {
    int i;
    for (i = 0; i < p->n; i++) {
        if (!InfernusGib_Update(p->arr[i], a, x)) {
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
