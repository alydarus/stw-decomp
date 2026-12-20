/* 8022584c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022584c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int tag; int val; void *src; } R;
typedef struct { char p[4]; u8 b4, b5; char q[6]; void **x0c; } L;
extern int fn_80225b28(void *, int, int, int);
R fn_8022584c(L *l, int a0, int a1, int a2) {
    unsigned new_var6;
    R t;
    int new_var2;
    L *new_var5;
    unsigned new_var3;
    unsigned k;
    if ((&t) != 0) {
    }
    t.tag = -1;
    t.val = 0;
    t.src = 0;
    new_var3 = l->b4;
    if (l->b5 < new_var3) {
        new_var5 = l;
        new_var2 = fn_80225b28(new_var5->x0c[new_var5->b5], a0, a1, a2);
        t.val = new_var2;
        l->b5 = l->b5 + 1;
        t.src = new_var5;
        t.tag = 6;
    }
    return t;
}
