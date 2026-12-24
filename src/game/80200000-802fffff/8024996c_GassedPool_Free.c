/* GassedPool_Free @ 8024996c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Frees the pool of the effect 80193aec calls "gassed" (type 10, returned by 80249a70). items and active are allocated
   by the init 80249718, which fills store with 80199fd4. */
#include "match/ctx.h"
typedef struct {
    s32 x0;
    s32 capacity;
    s32 count;
    void *items;
    void **active;
    char store[0x1c];
} Pool;
void GassedEffect_dtor(void);
void Memory_Free(void *);
void __destroy_new_array(void *, void (*)(void));
void SpriteStore_Free(char *);
void GassedPool_Free(Pool *pool) {
    if (pool->items != 0) {
        __destroy_new_array(pool->items, GassedEffect_dtor);
        pool->items = 0;
    }
    if (pool->active != 0) {
        Memory_Free(pool->active);
        pool->active = 0;
    }
    SpriteStore_Free(pool->store);
}
