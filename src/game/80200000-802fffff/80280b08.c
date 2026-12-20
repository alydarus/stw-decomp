/* 80280b08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func fn_80280b08 */
#include "match/ctx.h"
typedef struct { int pad0[8]; int i20; int i24; int pad[4]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char D_a_80281200[], D_s_8028123c[], D_b_8033f9e0[], D_c_8030ee28[];
void *fn_alloc(int, char *, char *, int, int);
void *fn_new(void *, char *, char *, int, unsigned);
void fn_free(void *, char *);
void fn_del(void *);
void fn_80280b08(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        fn_free(p->items, D_a_80281200);
        p->items = 0;
    }
    if (c) {
        void *m = fn_alloc(c * 0x38 + 0x10, D_b_8033f9e0, D_c_8030ee28 + 0x172, 0x38, 4);
        p->items = fn_new(m, D_s_8028123c, D_a_80281200, 0x38, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_del(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_alloc(c * 4, D_b_8033f9e0, D_c_8030ee28 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i20 = i;
        e->i24 = -1;
        p->arr[i] = &p->items[i];
    }
}
