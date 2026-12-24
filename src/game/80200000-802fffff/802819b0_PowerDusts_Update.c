/* 802819b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func PowerDusts_Update from t802819b0.c */
#include "match/ctx.h"
struct S { int pad0; int n; int pad8; int **arr; };
u8 PowerDust_Update(int *, int, f32);
void PowerDusts_Remove(struct S *, int);
void PowerDusts_Update(struct S *p, int a, f32 x) {
    int i;
    for (i = 0; i < p->n; i++) {
        if (!PowerDust_Update(p->arr[i], a, x)) {
            PowerDusts_Remove(p, p->arr[i][1]);
        }
    }
}
