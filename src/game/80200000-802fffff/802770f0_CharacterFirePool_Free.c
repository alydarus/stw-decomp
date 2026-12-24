/* CharacterFirePool_Free @ 802770f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80276e3c: capacity +4, count +8, an array of 0xa0-byte items at +0xc and an
 * array of item pointers at +0x10. The object at +0x14 is set up by 80199fd4 and named Host, with its bank at
 * +0xc, in the reviewed 80277158. Frees both arrays, then releases the host. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0xa0];
} Item;
typedef struct Host {
    char p0[0xc];
    char bank[0x10];
} Host;
typedef struct Pool {
    int x0;
    int capacity;
    int count;
    Item *items;
    Item **active;
    Host host;
} Pool;

void CharacterFireEffect_dtor(void);
void Memory_Free(void *ptr);
void __destroy_new_array(void *array, void (*dtor)(void));
void SpriteStore_Free(Host *host);

void CharacterFirePool_Free(Pool *pool) {
    if (pool->items != NULL) {
        __destroy_new_array(pool->items, CharacterFireEffect_dtor);
        pool->items = NULL;
    }
    if (pool->active != NULL) {
        Memory_Free(pool->active);
        pool->active = NULL;
    }
    SpriteStore_Free(&pool->host);
}
