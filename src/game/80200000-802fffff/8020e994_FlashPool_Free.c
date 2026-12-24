/* FlashPool_Free @ 8020e994  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct S8020e994 {
    PtrPool pool;
    char store[4];
} S8020e994;
extern char FlashEffect_dtor[];
s32 Memory_Free(void *);    /* heap free */
s32 __destroy_new_array(void *, void *);    /* __destroy_new_array */
M2C_UNK SpriteStore_Free(char *);
void FlashPool_Free(S8020e994 *self) {
    void *p;
    void **q;
    p = self->pool.blocks;
    if (p != NULL) {
        __destroy_new_array(p, FlashEffect_dtor);
        self->pool.blocks = NULL;
    }
    q = self->pool.items;
    if (q != NULL) {
        Memory_Free(q);
        self->pool.items = NULL;
    }
    SpriteStore_Free(self->store);
}
