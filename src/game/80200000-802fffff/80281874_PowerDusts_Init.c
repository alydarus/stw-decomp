/* 80281874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func PowerDusts_Init from t80281874.c */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef struct { int w[10]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
char D_8033f9f0[] = "se_power_dust.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, int);
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void PowerDust_dtor(void);
void PowerDust_ctor(void);
void PowerDust_Init(E *, int);
void PowerDusts_Init(S *p, int cap) {
    unsigned c;
    int i;
    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, PowerDust_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0x28 + 0x10, D_8033f9f0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, PowerDust_ctor, PowerDust_dtor, 0x28, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_8033f9f0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        PowerDust_Init(&p->items[i], i);
        p->arr[i] = &p->items[i];
    }
}
