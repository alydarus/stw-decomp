/* FUN_8020fa80 @ 8020fa80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void idx_8020fadc(void *);
void fn_8020fa80(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        idx_8020fadc(p->items[i]);
    }
    p->count = 0;
}
