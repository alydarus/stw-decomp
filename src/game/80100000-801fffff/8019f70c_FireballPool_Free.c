/* FireballPool_Free @ 8019f70c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/sprite_store.h"
/* as in 8019f480 */
typedef struct FireballPool {
    int x0, capacity, count;
    void *effects;
    void **item;                /* 0x10 */
    SpriteStore sprites;        /* 0x14 */
} FireballPool;
extern void FireballEffect_dtor();
void SpriteStore_Free(SpriteStore *);
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
void FireballPool_Free(FireballPool *pool) {
    if (pool->effects != 0) {
        __destroy_new_array(pool->effects, FireballEffect_dtor);
        pool->effects = 0;
    }
    if (pool->item != 0) {
        Memory_Free(pool->item);
        pool->item = 0;
    }
    SpriteStore_Free(&pool->sprites);
}
