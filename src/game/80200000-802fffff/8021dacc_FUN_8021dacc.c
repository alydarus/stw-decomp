/* FUN_8021dacc @ 8021dacc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_8021dc20(void *);
void fn_8021dacc(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_8021dc20(p->items[i]);
    }
}
