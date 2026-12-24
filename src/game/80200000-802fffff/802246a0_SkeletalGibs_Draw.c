/* SkeletalGibs_Draw @ 802246a0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void SkeletalGib_Draw(void *);
void SkeletalGibs_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        SkeletalGib_Draw(p->items[i]);
    }
}
