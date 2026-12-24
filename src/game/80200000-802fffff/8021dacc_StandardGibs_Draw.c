/* StandardGibs_Draw @ 8021dacc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void StandardGib_Draw(void *);
void StandardGibs_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        StandardGib_Draw(p->items[i]);
    }
}
