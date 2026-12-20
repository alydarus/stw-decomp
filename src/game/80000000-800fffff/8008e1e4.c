/* 8008e1e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008e1e4 */
#include "match/ctx.h"
struct E { int v; float w; };
struct S { char a[0x18]; struct E t; };
void fn_8008e1e4(struct S *s, struct E *tab, const int *ip, const int *jp) {
    struct E *x = &tab[*ip];
    struct E *y;
    s->t.v = x->v;
    y = &tab[*jp];
    s->t.w = x->w;
    x->v = y->v;
    x->w = y->w;
    y->v = s->t.v;
    y->w = s->t.w;
}
