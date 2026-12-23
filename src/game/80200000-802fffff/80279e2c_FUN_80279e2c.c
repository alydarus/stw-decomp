/* FUN_80279e2c @ 80279e2c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_8027a0fc(void *);
void __destroy_new_array(void *, void *);    /* __destroy_new_array */
void fn_80268d78(void *);            /* heap free */
void fn_8027a35c(void);              /* item destructor */
void fn_80279e2c(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_8027a0fc(p->items[i]);
    }
    p->count = 0;
    if (p->blocks != 0) {
        __destroy_new_array(p->blocks, (void *)fn_8027a35c);
        p->blocks = 0;
    }
    if (p->items != 0) {
        fn_80268d78(p->items);
        p->items = 0;
    }
}
