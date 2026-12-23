/* 802908c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_802908c0 from t802908c0.c */
#include "match/ctx.h"
typedef struct { int w[3]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char D_a_80340790[], D_b_8030ffc0[];
void *fn_80268b30(int, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, int);
void __destroy_new_array(void *, void *);
void fn_80268d78(void *);
void fn_80290e40(void);
void fn_80290ee8(void);
void fn_80290a9c(E *, int);
void fn_802908c0(S *p, int cap) {
    unsigned c;
    int i;
    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, fn_80290e40);
        p->items = 0;
    }
    if (c) {
        void *m = fn_80268b30(c * 0xc + 0x10, D_a_80340790, D_b_8030ffc0 + 0x172, 0x38, 4);
        p->items = __construct_new_array(m, fn_80290ee8, fn_80290e40, 0xc, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_80268d78(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_80268b30(c * 4, D_a_80340790, D_b_8030ffc0 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        fn_80290a9c(&p->items[i], i);
        p->arr[i] = &p->items[i];
    }
}
