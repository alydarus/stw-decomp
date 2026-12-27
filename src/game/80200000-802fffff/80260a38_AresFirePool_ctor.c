/* AresFirePool_ctor @ 80260a38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares_fire_effect.h"
extern char __vt__10EffectPool[];    /* class table of the base */
extern char __vt__12AresFirePool[];
AresFirePool *__ct__12AresFirePoolFv(AresFirePool *pool) {
    pool->vtbl = __vt__10EffectPool;
    pool->vtbl = __vt__12AresFirePool;
    pool->items = 0;
    pool->active = 0;
    pool->store.group = 0;
    pool->store.pages.live = 0;
    pool->store.pages.entries = 0;
    pool->store.pages.capacity = 0;
    pool->store.pages.count = 0;
    pool->store.ready = 0;
    pool->capacity = 0;
    pool->count = 0;
    return pool;
}
