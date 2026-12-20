/* 8021d9f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021d9f8 */
#include "match/ctx.h"
struct E { int a; int b; int c; int d; void *p; };
struct S { int n; int w4; struct E *e; void *q; };
extern char fn_8021eccc[];
extern char fn_8021ec90[];
void fn_802c2f6c(void *, char *);
void fn_80268d78(void *);
void fn_8021d9f8(struct S *p) {
    struct E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = (struct E *)((char *)p->e + i * 20);
        if (e->p) { fn_802c2f6c(e->p, fn_8021eccc); e->p = 0; }
    }
    p->w4 = 0;
    if (p->e) { fn_802c2f6c(p->e, fn_8021ec90); p->e = 0; }
    if (p->q) { fn_80268d78(p->q); p->q = 0; }
}

