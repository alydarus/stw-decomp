/* FUN_8021c3d0 @ 8021c3d0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
#include "match/ptrpool.h"
void fn_8021c774(void *);
void __destroy_new_array(void *, void *);   /* __destroy_new_array */
void fn_80268d78(void *);           /* heap free */
void __dt__13Elem_8021ce84Fv(void);
void fn_8021c3d0(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        fn_8021c774(p->items[i]);
    }
    p->count = 0;
    if (p->blocks != NULL) {
        __destroy_new_array(p->blocks, __dt__13Elem_8021ce84Fv);
        p->blocks = NULL;
    }
    if (p->items != NULL) {
        fn_80268d78(p->items);
        p->items = NULL;
    }
}
