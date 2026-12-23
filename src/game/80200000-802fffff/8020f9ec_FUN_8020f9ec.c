/* FUN_8020f9ec @ 8020f9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor: foreach + frees */
#include "match/ctx.h"
#include "match/ptrpool.h"
void idx_8020fadc(void *);
void __destroy_new_array(void *, void *);   /* __destroy_new_array */
void fn_80268d78(void *);           /* heap free */
void __dt__15Effect_802111b0Fv(void);
void fn_8020f9ec(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        idx_8020fadc(p->items[i]);
    }
    p->count = 0;
    if (p->blocks != NULL) {
        __destroy_new_array(p->blocks, __dt__15Effect_802111b0Fv);
        p->blocks = NULL;
    }
    if (p->items != NULL) {
        fn_80268d78(p->items);
        p->items = NULL;
    }
}
