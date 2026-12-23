/* 8016226c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8016226c */
#include "match/ctx.h"
typedef struct { int s; int t; } R;
typedef struct { char **items; int cnt; } L;
typedef struct { L *x0[0x55]; L *x154[1]; } A;
extern char D_802fd758[];
extern void fn_8007c128(R *);
extern int Random_up_to(R *, int);
extern int fn_802c9f14(char *, const char *, ...);
void fn_8016226c(A *a, char *buf, int idx, int seed) {
    R r;
    L *t;
    L *u;
    char *w;
    int k;
    r.s = seed;
    fn_8007c128(&r);
    fn_8007c128(&r);
    t = a->x154[idx];
    if (t != 0) {
        k = Random_up_to(&r, t->cnt - 1);
        u = a->x0[idx];
        w = t->items[k];
        k = Random_up_to(&r, u->cnt - 1);
        fn_802c9f14(buf, D_802fd758 + 0x172, u->items[k], w);
    } else {
        u = a->x0[idx];
        if (u != 0) {
            k = Random_up_to(&r, u->cnt - 1);
            fn_802c9f14(buf, u->items[k]);
        } else {
            fn_802c9f14(buf, D_802fd758 + 0x178);
        }
    }
}
