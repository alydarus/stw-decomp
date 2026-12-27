/* InfernusGibs_Reset @ 80292a58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: CharacterEffects_Reset 801abbb4 calls it with m_infernus_gibs (name from the memory report) among the Reset functions of the other
   gibs. */
/* Empties a pool (cap, n, items, arr - as in 802907dc): an empty loop over the items in use, then the count goes to 0. */
#include "match/ctx.h"

typedef struct Pool {
    int cap;
    int n;
    void *items;
    void **arr;
} Pool;

void InfernusGibs_Reset(Pool *p) {
    int n = p->n;
    int i;
    for (i = 0; i < n; i++) {
    }
    p->n = 0;
}
