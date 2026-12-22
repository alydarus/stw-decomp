/* FUN_8021c464 @ 8021c464 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_8021c774(void *);
void fn_8021c464(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_8021c774(p->items[i]);
    }
    p->count = 0;
}
