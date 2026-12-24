/* ExplosionRings_Draw @ 802118c0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void ExplosionRing_Draw(void *);
void ExplosionRings_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        ExplosionRing_Draw(p->items[i]);
    }
}
