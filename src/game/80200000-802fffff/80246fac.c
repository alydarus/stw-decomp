/* 80246fac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80246fac */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0; char p1[3]; float f4; int i8; int pc; int i10; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char fn_80247410[], D_s_8024744c[], D_b_8033d690[], D_c_8030bb98[];
void *fn_80268b30(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void fn_80268d78(void *);
void fn_80246fac(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, fn_80247410);
        p->items = 0;
    }
    if (c) {
        void *m = fn_80268b30(c * 0x14 + 0x10, D_b_8033d690, D_c_8030bb98 + 0x172, 0x38, 4);
        p->items = __construct_new_array(m, D_s_8024744c, fn_80247410, 0x14, c);
    }
    c = p->cap;
    if (p->arr) {
        fn_80268d78(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = fn_80268b30(c * 4, D_b_8033d690, D_c_8030bb98 + 0x172, 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i8 = i;
        e->b0 = 0;
        e->f4 = 0.0f;
        e->i10 = 0;
        p->arr[i] = &p->items[i];
    }
}
