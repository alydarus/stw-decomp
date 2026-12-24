/* 8016226c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterNames_MakeName */
#include "match/ctx.h"
typedef struct { int s; int t; } R;
typedef struct { char **items; int cnt; } L;
typedef struct { L *x0[0x55]; L *x154[1]; } A;
extern char D_802fd758[];
extern void Random_next(R *);
extern int Random_up_to(R *, int);
extern int sprintf(char *, const char *, ...);
void CharacterNames_MakeName(A *a, char *buf, int idx, int seed) {
    R r;
    L *t;
    L *u;
    char *w;
    int k;
    r.s = seed;
    Random_next(&r);
    Random_next(&r);
    t = a->x154[idx];
    if (t != 0) {
        k = Random_up_to(&r, t->cnt - 1);
        u = a->x0[idx];
        w = t->items[k];
        k = Random_up_to(&r, u->cnt - 1);
        sprintf(buf, D_802fd758 + 0x172, u->items[k], w);
    } else {
        u = a->x0[idx];
        if (u != 0) {
            k = Random_up_to(&r, u->cnt - 1);
            sprintf(buf, u->items[k]);
        } else {
            sprintf(buf, D_802fd758 + 0x178);
        }
    }
}
