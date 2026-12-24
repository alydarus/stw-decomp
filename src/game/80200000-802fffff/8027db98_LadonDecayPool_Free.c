/* LadonDecayPool_Free @ 8027db98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/sprite_store.h"
typedef struct LadonDecayEffect LadonDecayEffect;
/* the decaying puffs: LadonDecayEffect is 0x54 bytes with its index at +0x14 (8027dde0) */
typedef struct {
    const void *vtbl;
    u16 capacity, count;
    LadonDecayEffect *items;
    LadonDecayEffect **active;
    SpriteStore store;
    SpriteSheet sheet;
    u32 pages;
    void **x4c;
} LadonDecayPool;
extern char LadonDecayEffect_dtor[];
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
void SpriteStore_Free(SpriteStore *);

void LadonDecayPool_Free(LadonDecayPool *pool) {
    if (pool->items != 0) {
        __destroy_new_array(pool->items, LadonDecayEffect_dtor);
        pool->items = 0;
    }
    if (pool->active != 0) {
        Memory_Free(pool->active);
        pool->active = 0;
    }
    if (pool->x4c != 0) {
        Memory_Free(pool->x4c);
        pool->x4c = 0;
    }
    SpriteStore_Free(&pool->store);
}
