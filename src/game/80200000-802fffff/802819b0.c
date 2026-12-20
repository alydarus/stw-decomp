/* 802819b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_802819b0 from t802819b0.c */
#include "match/ctx.h"
struct S { int pad0; int n; int pad8; int **arr; };
u8 fn_80281240(int *, int, f32);
void fn_80281b08(struct S *, int);
void fn_802819b0(struct S *p, int a, f32 x) {
    int i;
    for (i = 0; i < p->n; i++) {
        if (!fn_80281240(p->arr[i], a, x)) {
            fn_80281b08(p, p->arr[i][1]);
        }
    }
}
