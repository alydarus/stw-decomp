/* 801a1dcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a1dcc */
#include "match/ctx.h"
typedef struct { int tag; int val; void *src; } R;
typedef struct { char p[4]; int x4; char q[4]; int xc; char r[0x1c - 0x10]; void **x1c; } L;
extern int fn_801a2478(void *, int, int, int);
R fn_801a1dcc(L *l, int a0, int a1, int a2) {
    int new_var6;
    R t;
    int new_var2;
    L *new_var5;
    int new_var3;
    int k;
    if ((&t) != 0) {
    }
    t.tag = -1;
    t.val = 0;
    t.src = 0;
    new_var3 = l->x4;
    if (l->xc < new_var3) {
        new_var5 = l;
        new_var2 = fn_801a2478(new_var5->x1c[new_var5->xc], a0, a1, a2);
        t.val = new_var2;
        l->xc = l->xc + 1;
        t.src = new_var5;
        t.tag = 5;
    }
    return t;
}
