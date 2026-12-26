/* 80292b3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func InfernusGibs_Init from t80292b3c.c */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef struct { int w[3]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
char D_80342558[] = "se_infernus_gib.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, int);
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void InfernusGib_dtor(void);
void InfernusGib_ctor(void);
void InfernusGib_Init(E *, int);
void InfernusGibs_Init(S *p, int cap) {
    unsigned c;
    int i;
    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, InfernusGib_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0xc + 0x10, D_80342558, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, InfernusGib_ctor, InfernusGib_dtor, 0xc, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_80342558, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        InfernusGib_Init(&p->items[i], i);
        p->arr[i] = &p->items[i];
    }
}
