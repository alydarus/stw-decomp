/* FUN_802118c0 @ 802118c0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_80211b14(void *);
void fn_802118c0(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_80211b14(p->items[i]);
    }
}
