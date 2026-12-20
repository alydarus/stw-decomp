/* fix_ptrs @ 80063398  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct A { unsigned n; unsigned idx[1]; };
struct B { unsigned n; struct { unsigned a; unsigned idx; } e[1]; };
struct Ctx { char p[0x18]; char *x18; char q[0x170 - 0x1c]; char *x170; };
struct N { unsigned x0; struct N *c[4]; struct A *p14; struct A *p18; struct B *p1c; struct B *p20; };
void fn_80063398(struct Ctx *c, struct N *n, unsigned base) {
    int i;

    if (n->x0) n->x0 += base;
    for (i = 0; i < 4; i++) {
        if (n->c[i]) {
            n->c[i] = (struct N *)((unsigned)n->c[i] + base);
            fn_80063398(c, n->c[i], base);
        }
    }
    if (n->p14) {
        n->p14 = (struct A *)((unsigned)n->p14 + base);
        { unsigned *b = n->p14->idx; unsigned j; for (j = 0; j < n->p14->n; j++) b[j] = (unsigned)c->x18 + b[j] * 0xc; }
    }
    if (n->p18) {
        n->p18 = (struct A *)((unsigned)n->p18 + base);
        { unsigned *q = n->p18->idx; unsigned j; for (j = 0; j < n->p18->n; j++, q++) *q = (unsigned)c->x170 + *q * 0x68; }
    }
    if (n->p1c) {
        n->p1c = (struct B *)((unsigned)n->p1c + base);
        { unsigned *q = &n->p1c->e[0].a; unsigned j; for (j = 0; j < n->p1c->n; j++, q += 2) q[1] = (unsigned)c->x18 + q[1] * 0xc; }
    }
    if (n->p20) {
        n->p20 = (struct B *)((unsigned)n->p20 + base);
        { unsigned *q = &n->p20->e[0].a; unsigned j; for (j = 0; j < n->p20->n; j++, q += 2) q[1] = (unsigned)c->x170 + q[1] * 0x68; }
    }
}
