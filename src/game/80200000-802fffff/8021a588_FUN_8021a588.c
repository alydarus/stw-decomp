/* FUN_8021a588 @ 8021a588 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_8021bbe8(void *);
void fn_8021a588(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_8021bbe8(p->items[i]);
    }
}
