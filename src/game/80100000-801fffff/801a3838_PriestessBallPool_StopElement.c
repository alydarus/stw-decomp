/* 801a3838 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBallPool_StopElement */
#include "match/ctx.h"
#include "match/ctx.h"

typedef struct { char p[0x1a98]; } E;

typedef struct L { int p0; int p4; int cnt; E *arr; E **items; } L;

extern void PriestessBall_Release(E *);

void PriestessBallPool_StopElement(L *l, int idx) {

    E *e = (E *)((char *)l->arr + idx * 0x1a98);

    int i;

    E **a;

    E *t;

    PriestessBall_Release(e);

    for (i = 0; i < l->cnt; i++) {

        if (l->items[i] == e) {

            l->cnt--;

            if (i != l->cnt) { a = l->items; t = a[l->cnt]; a[l->cnt] = a[i]; l->items[i] = t; }

            break;

        }

    }

}

