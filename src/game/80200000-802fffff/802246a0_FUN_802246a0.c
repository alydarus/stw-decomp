/* FUN_802246a0 @ 802246a0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_802247f4(void *);
void fn_802246a0(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_802247f4(p->items[i]);
    }
}
