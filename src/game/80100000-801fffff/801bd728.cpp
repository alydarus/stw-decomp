/* 801bd728 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801bd728 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void fn_80180b20(H *, void *);
struct E { char *a; int b; float c, d, e; int x14; u16 x18; u8 x1a; int x1c; H h; };
struct T { E e[170]; s8 cnt; };
extern "C" void fn_801bd728(T *t, int *idx) {
    { E *e = &t->e[*idx]; if (e->h.obj) fn_8018109c(&e->h); }
    int k;
    for (int i = *idx; i < (k = t->cnt - 1); i++) {
        E *n = &t->e[i + 1];
        if (n->h.obj) fn_8018109c(&n->h);
        E *d = &t->e[i];
        *d = *n;
        if (d->h.obj && d->x1c == 0) fn_80180b20(&d->h, d->a + 0x14);
    }
    if (*(void **)((char *)t + k * 0x30 + 0x24)) fn_8018109c(&t->e[*idx].h);
    t->cnt--;
    (*idx)--;
}

