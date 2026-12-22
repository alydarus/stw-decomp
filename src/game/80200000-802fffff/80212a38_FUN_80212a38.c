/* FUN_80212a38 @ 80212a38 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_80212a8c(void *);
void fn_80212a38(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_80212a8c(p->items[i]);
    }
}
