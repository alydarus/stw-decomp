/* Deathfogs_Reset @ 8020fa80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void Deathfog_Stop(void *);
void Deathfogs_Reset(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        Deathfog_Stop(p->items[i]);
    }
    p->count = 0;
}
