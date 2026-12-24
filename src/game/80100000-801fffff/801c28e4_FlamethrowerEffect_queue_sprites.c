/* FlamethrowerEffect_queue_sprites @ 801c28e4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Pool::alloc at 801c2938 indexes items (+0xc) by count (+5), then increments count. */
#include "match/ctx.h"

typedef struct Item Item;

typedef struct {
    char pad[4];
    u8 cap;
    u8 count;
    char pad6[2];
    Item *base;
    Item **items;
} Pool;

void Flamethrower_queue_sprites(Item *);

void FlamethrowerEffect_queue_sprites(Pool *pool) {
    u8 i;

    for (i = 0; i < pool->count; i++) {
        Flamethrower_queue_sprites(pool->items[i]);
    }
}
