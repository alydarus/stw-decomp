/* 802929a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func fn_802929a4 */
#include "match/ctx.h"
struct E { int a; int b; void *p; };
struct S { int n; int w4; struct E *e; void *q; };
typedef void *(*Dtor)(void *, short);
void __destroy_new_array(void *block, Dtor dtor);
void fn_80268d78(void *);
void *fn_802930f8(void *, short);    /* element destructor of the inner arrays */
void *fn_802930bc(void *, short);    /* element destructor of the outer array */
void fn_802929a4(struct S *p) {
    struct E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = (struct E *)((char *)p->e + i * 12);
        if (e->p) { __destroy_new_array(e->p, fn_802930f8); e->p = 0; }
    }
    p->w4 = 0;
    if (p->e) { __destroy_new_array(p->e, fn_802930bc); p->e = 0; }
    if (p->q) { fn_80268d78(p->q); p->q = 0; }
}
