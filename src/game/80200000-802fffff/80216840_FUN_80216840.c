/* FUN_80216840 @ 80216840 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct S80216840 {
    char p0[0x10];
    PtrPool pool;
} S80216840;
void fn_80216a70(void *);
void __destroy_new_array(void *, void *);   /* __destroy_new_array */
void fn_80268d78(void *);           /* heap free */
void __dt__16MedusaBeamEffectFv(void);
void fn_80216840(S80216840 *p) {
    int i;
    for (i = 0; i < p->pool.count; i++) {
        fn_80216a70(p->pool.items[i]);
    }
    p->pool.count = 0;
    if (p->pool.blocks != NULL) {
        __destroy_new_array(p->pool.blocks, __dt__16MedusaBeamEffectFv);
        p->pool.blocks = NULL;
    }
    if (p->pool.items != NULL) {
        fn_80268d78(p->pool.items);
        p->pool.items = NULL;
    }
}
