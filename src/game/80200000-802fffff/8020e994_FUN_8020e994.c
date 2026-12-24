/* FUN_8020e994 @ 8020e994  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct S8020e994 {
    PtrPool pool;
    char x10[4];
} S8020e994;
extern char fn_8020efb4[];
s32 fn_80268d78(void *);    /* heap free */
s32 __destroy_new_array(void *, void *);    /* __destroy_new_array */
M2C_UNK SpriteStore_Free(char *);
void fn_8020e994(S8020e994 *self) {
    void *p;
    void **q;
    p = self->pool.blocks;
    if (p != NULL) {
        __destroy_new_array(p, fn_8020efb4);
        self->pool.blocks = NULL;
    }
    q = self->pool.items;
    if (q != NULL) {
        fn_80268d78(q);
        self->pool.items = NULL;
    }
    SpriteStore_Free(self->x10);
}
