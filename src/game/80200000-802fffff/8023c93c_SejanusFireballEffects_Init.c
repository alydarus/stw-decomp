/* 8023c93c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusFireballEffects_Init */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef struct { int i0; int pad[2]; int ic; int pad2; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char SejanusFireballEffect_dtor[], SejanusFireballEffect_ctor[];
char D_8033d2a0[] = "se_sejanus_fireball.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void Memory_Free(void *);
void SejanusFireballEffects_Init(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, SejanusFireballEffect_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0x14 + 0x10, D_8033d2a0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, SejanusFireballEffect_ctor, SejanusFireballEffect_dtor, 0x14, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_8033d2a0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i0 = i;
        e->ic = 0;
        p->arr[i] = &p->items[i];
    }
}
