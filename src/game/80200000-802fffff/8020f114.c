/* 8020f114 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020f114 */
#include "match/ctx.h"
typedef struct { int i0; int pad[2]; int ic; int pad2; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char D_a_8020f628[], D_s_8020f664[], D_b_80339708[], D_c_803067f8[];
void *fn_alloc(int, char *, char *, int, int);
void *fn_new(void *, char *, char *, int, unsigned);
void fn_free(void *, char *);
void fn_del(void *);
void fn_8020f114(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        fn_free(p->items, D_a_8020f628);
        p->items = 0;
    }
    if (c) {
        void *m = fn_alloc(c * 0x14 + 0x10, D_b_80339708, D_c_803067f8 + 0x172, 0x38, 4);
        p->items = fn_new(m, D_s_8020f664, D_a_8020f628, 0x14, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_del(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_alloc(c * 4, D_b_80339708, D_c_803067f8 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i0 = i;
        e->ic = 0;
        p->arr[i] = &p->items[i];
    }
}
