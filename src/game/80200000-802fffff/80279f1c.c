/* 80279f1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80279f1c */
#include "match/ctx.h"
typedef struct { int i0; int pad; int ic; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char fn_8027a35c[], D_s_8027a398[], D_b_8033f788[], D_c_8030e478[];
void *fn_80268b30(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void fn_80268d78(void *);
void fn_80279f1c(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, fn_8027a35c);
        p->items = 0;
    }
    if (c) {
        void *m = fn_80268b30(c * 0xc + 0x10, D_b_8033f788, D_c_8030e478 + 0x172, 0x38, 4);
        p->items = __construct_new_array(m, D_s_8027a398, fn_8027a35c, 0xc, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_80268d78(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_80268b30(c * 4, D_b_8033f788, D_c_8030e478 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i0 = i;
        e->ic = 0;
        p->arr[i] = &p->items[i];
    }
}
