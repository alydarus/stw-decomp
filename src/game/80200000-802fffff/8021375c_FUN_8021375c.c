/* FUN_8021375c @ 8021375c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void FUN_80213d10(void *);
void fn_8021375c(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        FUN_80213d10(p->items[i]);
    }
}
