/* 80280b08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func Steams_Init */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef struct { int pad0[8]; int i20; int i24; int pad[4]; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char Steam_dtor[], Steam_ctor[];
char D_8033f9e0[] = "se_steam.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void Memory_Free(void *);
void Steams_Init(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, Steam_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0x38 + 0x10, D_8033f9e0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, Steam_ctor, Steam_dtor, 0x38, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_8033f9e0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i20 = i;
        e->i24 = -1;
        p->arr[i] = &p->items[i];
    }
}
