/* 802798bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802798bc */
#include "match/ctx.h"
typedef struct { int pad0; int i0; int pad1; int ic; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char D_a_80279dec[], D_s_80279e28[], D_b_8033f770[], D_c_8030e2e8[];
void *fn_alloc(int, char *, char *, int, int);
void *fn_new(void *, char *, char *, int, unsigned);
void fn_free(void *, char *);
void fn_del(void *);
void fn_802798bc(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        fn_free(p->items, D_a_80279dec);
        p->items = 0;
    }
    if (c) {
        void *m = fn_alloc(c * 0x10 + 0x10, D_b_8033f770, D_c_8030e2e8 + 0x172, 0x38, 4);
        p->items = fn_new(m, D_s_80279e28, D_a_80279dec, 0x10, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_del(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_alloc(c * 4, D_b_8033f770, D_c_8030e2e8 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i0 = i;
        e->ic = 0;
        p->arr[i] = &p->items[i];
    }
}
