/* FUN_80292a78 @ 80292a78 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
/* Runs 80292acc on each effect in use of a pool (cap, n, items, arr), the twin of 802907fc. */
#include "match/ctx.h"

typedef struct Effect Effect;
typedef struct Pool {
    int cap;
    int n;
    Effect *items;
    Effect **arr;
} Pool;
void fn_80292acc(Effect *);

void fn_80292a78(Pool *p) {
    int i;
    for (i = 0; i < p->n; i++) {
        fn_80292acc(p->arr[i]);
    }
}
