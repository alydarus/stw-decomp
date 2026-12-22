/* FUN_802907fc @ 802907fc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
/* Runs 80290850 on each effect in use of a pool (cap, n, items, arr - the shape of 8028f958). */
#include "match/ctx.h"

typedef struct Effect Effect;
typedef struct Pool {
    int cap;
    int n;
    Effect *items;
    Effect **arr;
} Pool;
void fn_80290850(Effect *);

void fn_802907fc(Pool *p) {
    int i;
    for (i = 0; i < p->n; i++) {
        fn_80290850(p->arr[i]);
    }
}
