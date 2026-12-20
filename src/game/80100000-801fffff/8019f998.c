/* 8019f998 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8019f998 */
#include "match/ctx.h"
typedef struct { int x0; int x4; void *x8; } R;
typedef struct { char p[0xc]; int xc; } E;
typedef struct { char p[4]; unsigned x4; unsigned x8; char pc[4]; E **x10; } Q;
extern void fn_8019fe6c(E *, int, int);
void fn_8019f998(R *out, Q *q, int a, int b) {
    R r;
    r.x0 = -1;
    r.x4 = 0;
    r.x8 = 0;
    if (q->x8 < q->x4) {
        fn_8019fe6c(q->x10[q->x8], a, b);
        r.x8 = q;
        r.x4 = q->x10[q->x8]->xc;
        r.x0 = 0xe;
        q->x8++;
    }
    *out = r;
}
