/* 8027dc18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecayPool_StopAll; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027d904: capacity +4, count +6, an array of 0x54-byte items at +8 and an
 * array of item pointers at +0xc. The object at +0x10 is set up by 80199fd4 and named Host, with its bank at +0xc,
 * in the reviewed 80277158. Releases every active item, puts the item pointers back in array order and clears the
 * count. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x54];
} Item;
typedef struct Host {
    char p0[0xc];
    char bank[0x10];
} Host;
typedef struct Pool {
    int x0;
    u16 capacity;
    u16 count;
    Item *items;
    Item **active;
    Host host;
} Pool;

void LadonDecayEffect_ReleaseSprite(Item *item, Host *host);

void LadonDecayPool_StopAll(Pool *pool) {
    u16 i;
    u16 k;
    for (i = 0; i < pool->count; i++) {
        LadonDecayEffect_ReleaseSprite(pool->active[i], &pool->host);
    }
    for (k = 0; k < pool->capacity; k++) {
        pool->active[k] = &pool->items[k];
    }
    pool->count = 0;
}
