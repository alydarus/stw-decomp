/* PowerDusts_Reset @ 8028180c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
/* Resets every live item of the pool of 80281874 (cap +0, n +4, items +8, arr +0xc) with 80281868 and empties it. */
#include "match/ctx.h"

typedef struct E { int w[10]; } E;
typedef struct S { int cap; int n; E *items; E **arr; } S;
void PowerDust_Reset(E *);

void PowerDusts_Reset(S *p) {
    int i;
    for (i = 0; i < p->n; i++) {
        PowerDust_Reset(p->arr[i]);
    }
    p->n = 0;
}
