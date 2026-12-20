/* 800148c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_800148c8 */
#include "match/ctx.h"
#include "match/G2/act.h"
struct Rnd { int a, b; };
extern struct Rnd gRnd;
extern int chance(struct Rnd *, int);
extern int range(struct Rnd *, int, int);
void fn_800148c8(struct Act *a) {
    if (chance(&gRnd, 3)) {
        struct Owner *o = a->o;
        o->t1 = 0.0f;
        o->n = 0;
        FUN_800abb38(&o->tm, &o->tm);
    } else {
        loop(a->o, range(&gRnd, 1, 2));
    }
}
