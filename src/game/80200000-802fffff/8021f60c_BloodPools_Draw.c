/* BloodPools_Draw @ 8021f60c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void BloodPool_Draw(void *);
void BloodPools_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        BloodPool_Draw(p->items[i]);
    }
}
