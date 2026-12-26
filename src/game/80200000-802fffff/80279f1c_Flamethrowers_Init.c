/* 80279f1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Flamethrowers_Init */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef struct { int i0; int pad; int ic; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char FlamethrowerEntry_dtor[], FlamethrowerEntry_ctor[];
char D_8033f788[] = "se_flamethrowers.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void Memory_Free(void *);
void Flamethrowers_Init(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, FlamethrowerEntry_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0xc + 0x10, D_8033f788, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, FlamethrowerEntry_ctor, FlamethrowerEntry_dtor, 0xc, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_8033f788, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i0 = i;
        e->ic = 0;
        p->arr[i] = &p->items[i];
    }
}
