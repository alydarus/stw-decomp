/* PriestessesDefending_Draw @ 8021a588 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void PriestessShield_Draw(void *);
void PriestessesDefending_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        PriestessShield_Draw(p->items[i]);
    }
}
