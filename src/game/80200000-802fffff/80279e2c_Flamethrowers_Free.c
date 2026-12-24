/* Flamethrowers_Free @ 80279e2c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
#include "match/ptrpool.h"
void Flamethrower_Release(void *);
void __destroy_new_array(void *, void *);    /* __destroy_new_array */
void Memory_Free(void *);            /* heap free */
void FlamethrowerEntry_dtor(void);              /* item destructor */
void Flamethrowers_Free(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        Flamethrower_Release(p->items[i]);
    }
    p->count = 0;
    if (p->blocks != 0) {
        __destroy_new_array(p->blocks, (void *)FlamethrowerEntry_dtor);
        p->blocks = 0;
    }
    if (p->items != 0) {
        Memory_Free(p->items);
        p->items = 0;
    }
}
