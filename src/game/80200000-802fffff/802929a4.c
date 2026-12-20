/* 802929a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func fn_802929a4 */
#include "match/ctx.h"
struct E { int a; int b; void *p; };
struct S { int n; int w4; struct E *e; void *q; };
extern char s1[];
extern char s2[];
void fn_del(void *, char *);
void fn_del2(void *);
void fn_802929a4(struct S *p) {
    struct E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = (struct E *)((char *)p->e + i * 12);
        if (e->p) { fn_del(e->p, s1); e->p = 0; }
    }
    p->w4 = 0;
    if (p->e) { fn_del(p->e, s2); p->e = 0; }
    if (p->q) { fn_del2(p->q); p->q = 0; }
}
