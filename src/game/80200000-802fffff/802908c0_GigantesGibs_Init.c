/* 802908c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func GigantesGibs_Init from t802908c0.c */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef struct { int w[3]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
char D_80340790[] = "se_giganties_gib.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, int);
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void GigantesGib_dtor(void);
void GigantesGib_ctor(void);
void GigantesGib_Init(E *, int);
void GigantesGibs_Init(S *p, int cap) {
    unsigned c;
    int i;
    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, GigantesGib_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0xc + 0x10, D_80340790, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, GigantesGib_ctor, GigantesGib_dtor, 0xc, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_80340790, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        GigantesGib_Init(&p->items[i], i);
        p->arr[i] = &p->items[i];
    }
}
