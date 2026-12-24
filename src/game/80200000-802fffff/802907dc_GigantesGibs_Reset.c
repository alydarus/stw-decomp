/* GigantesGibs_Reset @ 802907dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Empties a pool (cap, n, items, arr - the shape of 8028f958): the loop over the items in use has an empty body (its
   per-item call was compiled out), then the count goes to 0. */
#include "match/ctx.h"

typedef struct Pool {
    int cap;
    int n;
    void *items;
    void **arr;
} Pool;

void GigantesGibs_Reset(Pool *p) {
    int i;
    for (i = 0; i < p->n; i++) {
    }
    p->n = 0;
}
