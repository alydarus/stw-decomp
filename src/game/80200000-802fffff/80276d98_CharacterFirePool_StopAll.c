/* CharacterFirePool_StopAll @ 80276d98  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80276e3c: capacity +4, count +8, an array of 0xa0-byte items at +0xc and an
 * array of item pointers at +0x10. The object at +0x14 is set up by 80199fd4 and named Host, with its bank at
 * +0xc, in the reviewed 80277158. Releases every active item, puts the item pointers back in array order and
 * clears the count. */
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

void CharacterFireEffect_ReleaseSprites(Item *item, Host *host);

void CharacterFirePool_StopAll(Pool *pool) {
    int j;
    int n;
    int i;
    n = pool->count;
    for (i = 0; i < n; i++) {
        CharacterFireEffect_ReleaseSprites(pool->active[i], &pool->host);
        pool->count = pool->count - 1;
    }
    for (j = 0; j < pool->capacity; j++) pool->active[j] = &pool->items[j];
    pool->count = 0;
}
