/* 80281874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_80281874 from t80281874.c */
#include "match/ctx.h"
typedef struct { int w[10]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char D_a_8033f9f0[], D_b_8030efb8[];
void *fn_80268b30(int, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, int);
void __destroy_new_array(void *, void *);
void fn_80268d78(void *);
void fn_80281d5c(void);
void fn_80281d98(void);
void fn_80281af8(E *, int);
void fn_80281874(S *p, int cap) {
    unsigned c;
    int i;
    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, fn_80281d5c);
        p->items = 0;
    }
    if (c) {
        void *m = fn_80268b30(c * 0x28 + 0x10, D_a_8033f9f0, D_b_8030efb8 + 0x172, 0x38, 4);
        p->items = __construct_new_array(m, fn_80281d98, fn_80281d5c, 0x28, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_80268d78(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_80268b30(c * 4, D_a_8033f9f0, D_b_8030efb8 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        fn_80281af8(&p->items[i], i);
        p->arr[i] = &p->items[i];
    }
}
