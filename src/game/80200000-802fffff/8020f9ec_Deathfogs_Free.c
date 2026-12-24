/* Deathfogs_Free @ 8020f9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor: foreach + frees */
#include "match/ctx.h"
#include "match/ptrpool.h"
void Deathfog_Stop(void *);
void __destroy_new_array(void *, void *);   /* __destroy_new_array */
void Memory_Free(void *);           /* heap free */
void __dt__8DeathfogFv(void);
void Deathfogs_Free(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        Deathfog_Stop(p->items[i]);
    }
    p->count = 0;
    if (p->blocks != NULL) {
        __destroy_new_array(p->blocks, __dt__8DeathfogFv);
        p->blocks = NULL;
    }
    if (p->items != NULL) {
        Memory_Free(p->items);
        p->items = NULL;
    }
}
