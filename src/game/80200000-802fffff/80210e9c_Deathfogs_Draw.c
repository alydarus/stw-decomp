/* Deathfogs_Draw @ 80210e9c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void Deathfog_Draw(void *);
void Deathfogs_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        Deathfog_Draw(p->items[i]);
    }
}
