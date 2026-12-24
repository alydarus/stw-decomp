/* FUN_8024c684 @ 8024c684  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Frees the pool of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c). items and active are allocated by
   the init 8024c3e8, which fills store with 80199fd4. */
#include "match/ctx.h"
typedef struct {
    s32 x0;
    u16 capacity;
    u16 count;
    void *items;
    void **active;
    char store[0x1c];
} Pool;
void fn_8024dce0(void);
void fn_80268d78(void *);
void __destroy_new_array(void *, void (*)(void));
void SpriteStore_Free(char *);
void fn_8024c684(Pool *pool) {
    if (pool->items != 0) {
        __destroy_new_array(pool->items, fn_8024dce0);
        pool->items = 0;
    }
    if (pool->active != 0) {
        fn_80268d78(pool->active);
        pool->active = 0;
    }
    SpriteStore_Free(pool->store);
}
