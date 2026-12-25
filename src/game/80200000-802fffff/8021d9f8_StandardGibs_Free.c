/* 8021d9f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StandardGibs_Free */
#include "match/ctx.h"
struct E { int a; int b; int c; int d; void *p; };
struct S { int n; int w4; struct E *e; void *q; };
extern char __dt__16StandardGibPieceFv[];
extern char __dt__11StandardGibFv[];
void __destroy_new_array(void *, char *);
void Memory_Free(void *);
void StandardGibs_Free(struct S *p) {
    struct E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = (struct E *)((char *)p->e + i * 20);
        if (e->p) { __destroy_new_array(e->p, __dt__16StandardGibPieceFv); e->p = 0; }
    }
    p->w4 = 0;
    if (p->e) { __destroy_new_array(p->e, __dt__11StandardGibFv); p->e = 0; }
    if (p->q) { Memory_Free(p->q); p->q = 0; }
}

