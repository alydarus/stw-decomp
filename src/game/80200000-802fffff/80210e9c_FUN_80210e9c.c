/* FUN_80210e9c @ 80210e9c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_80210ef0(void *);
void fn_80210e9c(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_80210ef0(p->items[i]);
    }
}
