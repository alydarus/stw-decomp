/* 80290728 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func GigantesGibs_Free */
#include "match/ctx.h"
struct E { int a; int b; void *p; };
struct S { int n; int w4; struct E *e; void *q; };
typedef void *(*Dtor)(void *, short);
void __destroy_new_array(void *block, Dtor dtor);
void Memory_Free(void *);
void *__dt__16GigantesGibPieceFv(void *, short);    /* element destructor of the inner arrays */
void *GigantesGib_dtor(void *, short);    /* element destructor of the outer array */
void GigantesGibs_Free(struct S *p) {
    struct E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = (struct E *)((char *)p->e + i * 12);
        if (e->p) { __destroy_new_array(e->p, __dt__16GigantesGibPieceFv); e->p = 0; }
    }
    p->w4 = 0;
    if (p->e) { __destroy_new_array(p->e, GigantesGib_dtor); p->e = 0; }
    if (p->q) { Memory_Free(p->q); p->q = 0; }
}
