/* AresFirePool_ctor @ 80260a38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares_fire_effect.h"
extern char D_8032E8BC[];    /* class table of the base */
extern char D_8033E1E8[];
AresFirePool *__ct__12AresFirePoolFv(AresFirePool *pool) {
    pool->vtbl = D_8032E8BC;
    pool->vtbl = D_8033E1E8;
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
