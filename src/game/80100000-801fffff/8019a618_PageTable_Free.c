/* 8019a618 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PageTable_Free */
#include "match/ctx.h"
typedef struct { int a, b; } E8;
typedef struct { void *x0; E8 *x4; int x8; int xc; } A;
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void PageUse_dtor(void);
static inline void body(A *p, int z) {
    int i;
    p->x8 = z;
    for (i = z; i < p->xc; i++) p->x4[i].a = z;
    if (p->x4) {
        __destroy_new_array(p->x4, PageUse_dtor);
        p->x4 = 0;
    }
    if (p->x0) {
        Memory_Free(p->x0);
        p->x0 = 0;
    }
    p->xc = 0;
}
void PageTable_Free(A *p) { body(p, 0); }
