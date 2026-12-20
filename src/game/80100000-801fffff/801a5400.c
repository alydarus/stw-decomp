/* 801a5400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a5400 */
#include "match/ctx.h"
typedef struct E { char p[0xe4]; struct E *xe4; struct E *xe8; } E;
typedef struct { char p[8]; int x8; char pc[4]; E *x10; char p14[4]; E **x18; } O;
extern void fn_801a7714(E *);
static inline void scan(O *l, E *e) {
    E **a;
    E *t;
    short j;
    int n;
    int i;
    n = l->x8;
    for (i = 0; j = i, j < n; i++) {
        if (l->x18[j] == e) {
            l->x8--;
            if (j != l->x8) { a = l->x18; t = a[l->x8]; a[l->x8] = a[j]; l->x18[j] = t; }
            break;
        }
    }
}
void fn_801a5400(O *o, int k) {
    E *e = &o->x10[k];
    while (e->xe8) e = e->xe8;
    while (e) {
        E *nx = e->xe4;
        fn_801a7714(e);
        scan(o, e);
        e = nx;
    }
}
