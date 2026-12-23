/* 80291664 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func fn_80291664 */
#include "match/ctx.h"
struct E { u8 pad[0x24]; int w24; };
struct S { int pad0; int n; struct E *a8; struct E **arr; };
extern void *sda13_m6a54;
u8 fn_80291728(struct E *, f32);
u8 neg_minus_one(void *, int);
void fn_80194014(void *, void *, int);
void fn_80291664(struct S *p, int unused, f32 x) {
    struct E *e;
    int i;
    for (i = 0; i < p->n; i++) {
        if (!fn_80291728(p->arr[i], x)) {
            int k;
            e = p->arr[i];
            if (neg_minus_one(sda13_m6a54, e->w24)) fn_80194014(sda13_m6a54, &e->w24, 1);
            p->n = p->n - 1;
            k = p->n;
            {
                struct E *u = p->arr[k];
                struct E *v = p->arr[i];
                p->arr[k] = v;
                p->arr[i] = u;
            }
        }
    }
}
