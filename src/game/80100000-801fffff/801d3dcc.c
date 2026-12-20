/* 801d3dcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d3dcc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { void *x0; char p4[0x1b]; u8 b1f; } E;
typedef struct { char p[0x44]; u16 h44; char p46[0xa]; void *x50; char p54[0x304 - 0x54]; E **tab; unsigned n; } O;
extern void fn_801d388c(O *, E *, int);
void fn_801d3dcc(O *o, void *x) {
    unsigned i, j;
    if (o->x50 == x) o->x50 = 0;
    for (i = 0; i < o->n; i++) {
        E *e = o->tab[i];
        if (e->x0 == x) {
            fn_801d388c(o, e, 0);
            o->tab[i]->b1f = 0;
            o->n--;
            for (j = i; j < o->n; j++) o->tab[j] = o->tab[j + 1];
            break;
        }
    }
    o->h44 = 0;
}
