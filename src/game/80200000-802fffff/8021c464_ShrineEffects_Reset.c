/* ShrineEffects_Reset @ 8021c464 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void ShrineEffect_Stop(void *);
void ShrineEffects_Reset(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        ShrineEffect_Stop(p->items[i]);
    }
    p->count = 0;
}
