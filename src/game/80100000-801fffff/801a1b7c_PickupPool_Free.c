/* PickupPool_Free @ 801a1b7c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/sprite_store.h"
/* as in 801a181c */
typedef struct PickupPool {
    char p0[0x14];
    void *glows, *trails;       /* 0x14 */
    void **glow, **trail;       /* 0x1c */
    SpriteStore sprites;        /* 0x24 */
} PickupPool;
extern void PickupTrail_dtor();
extern void PickupGlow_dtor();
void SpriteStore_Free(SpriteStore *);
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
void PickupPool_Free(PickupPool *pool) {
    if (pool->glows != 0) {
        __destroy_new_array(pool->glows, PickupGlow_dtor);
        pool->glows = 0;
    }
    if (pool->trails != 0) {
        __destroy_new_array(pool->trails, PickupTrail_dtor);
        pool->trails = 0;
    }
    if (pool->glow != 0) {
        Memory_Free(pool->glow);
        pool->glow = 0;
    }
    if (pool->trail != 0) {
        Memory_Free(pool->trail);
        pool->trail = 0;
    }
    SpriteStore_Free(&pool->sprites);
}
