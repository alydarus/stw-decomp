/* PriestessesAttacking_Draw @ 802198c0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void PriestessAttack_Draw(void *);
void PriestessesAttacking_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        PriestessAttack_Draw(p->items[i]);
    }
}
