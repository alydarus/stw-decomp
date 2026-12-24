/* 802245cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802245cc */
#include "match/ctx.h"
struct E { int a; int b; int c; int d; void *p; };
struct S { int n; int w4; struct E *e; void *q; };
extern char fn_802253a8[];
extern char __dt__13Elem_80225414Fv[];
void __destroy_new_array(void *, char *);
void fn_80268d78(void *);
void fn_802245cc(struct S *p) {
    struct E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = (struct E *)((char *)p->e + i * 20);
        if (e->p) { __destroy_new_array(e->p, fn_802253a8); e->p = 0; }
    }
    p->w4 = 0;
    if (p->e) { __destroy_new_array(p->e, __dt__13Elem_80225414Fv); p->e = 0; }
    if (p->q) { fn_80268d78(p->q); p->q = 0; }
}
