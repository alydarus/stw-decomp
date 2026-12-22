/* FUN_8021f60c @ 8021f60c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_8021f660(void *);
void fn_8021f60c(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_8021f660(p->items[i]);
    }
}
