/* 80280b08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func fn_80280b08 */
#include "match/ctx.h"
typedef struct { int pad0[8]; int i20; int i24; int pad[4]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char fn_80281200[], D_s_8028123c[], D_b_8033f9e0[], D_c_8030ee28[];
void *fn_80268b30(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void fn_80268d78(void *);
void fn_80280b08(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, fn_80281200);
        p->items = 0;
    }
    if (c) {
        void *m = fn_80268b30(c * 0x38 + 0x10, D_b_8033f9e0, D_c_8030ee28 + 0x172, 0x38, 4);
        p->items = __construct_new_array(m, D_s_8028123c, fn_80281200, 0x38, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_80268d78(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_80268b30(c * 4, D_b_8033f9e0, D_c_8030ee28 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i20 = i;
        e->i24 = -1;
        p->arr[i] = &p->items[i];
    }
}
