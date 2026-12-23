/* CL_8021d764 @ 8021d764  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern int g2;
u8 neg_minus_one(int, int);
void fn_80194014(int, int *, int);
typedef struct E { char p[0x24]; int h0; int h1; int h2; char q[0x10]; } E;
typedef struct L { int p0; int cnt; E *arr; E **items; } L;
void fn_8021d764(L *l, int *ip) {
    E *e = &l->arr[*ip]; int i; E **a; E *t;
    if (neg_minus_one(g2, e->h0)) fn_80194014(g2, &e->h0, 1);
    if (neg_minus_one(g2, e->h1)) fn_80194014(g2, &e->h1, 1);
    if (neg_minus_one(g2, e->h2)) fn_80194014(g2, &e->h2, 1);
    for (i = 0; i < l->cnt; i++) {
        if (l->items[i] == e) {
            l->cnt--;
            if (i != l->cnt) { a = l->items; t = a[l->cnt]; a[l->cnt] = a[i]; l->items[i] = t; }
            break;
        }
    }
    *ip = -1;
}
