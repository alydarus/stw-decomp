/* 80208f84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DeathfogPool_Start */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a; int b; void *c; } R;
typedef struct { char p0[8]; int x8; } E;
typedef struct { char p[4]; u8 n; u8 i; char q[6]; E **arr; } P;
extern void DeathfogField_Start(E *, void *);
R DeathfogPool_Start(P *p, void *x) {
    R r;
    r.a = -1;
    r.b = 0;
    r.c = 0;
    if (p->i < p->n) {
        DeathfogField_Start(p->arr[p->i], x);
        r.c = p;
        r.b = p->arr[p->i]->x8;
        r.a = 4;
        p->i++;
    }
    return r;
}
