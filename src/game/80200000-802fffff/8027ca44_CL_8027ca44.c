/* CL_8027ca44 @ 8027ca44  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027c6e0: capacity +4, count +6, an array of 0x3c-byte items at +8 and an
 * array of item pointers at +0xc. Releases the slot of every active item, puts the item pointers back in array
 * order and clears the count. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x3c];
} Item;
typedef struct Pool {
    int x0;
    u16 capacity;
    u16 count;
    Item *items;
    Item **active;
} Pool;

void idx_8027cce8(Item *item);

void fn_8027ca44(Pool *pool) {
    u16 i;
    u16 j;
    for (i = 0; i < pool->count; i++) idx_8027cce8(pool->active[i]);
    for (j = 0; j < pool->capacity; j++) pool->active[j] = &pool->items[j];
    pool->count = 0;
}
