/* FUN_8027ff3c @ 8027ff3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027fd60: capacity +0, count +4, an array of 0x2a0-byte items at +0x8 and
 * an array of item pointers at +0xc; the first count pointers are the active items. 8027fd60 calls 8027ff2c with
 * each item and its position in the array, so +0x210 is the item index.
 * 80207828 supplies type, float and owner. 8027f750..5c stores r4, f1 and r5. r6 indexes the array at 8027ff64. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x210];
    int index;
} Item;
typedef struct Pool {
    int capacity;
    int count;
    Item *items;
    Item **active;
} Pool;

void fn_8027f710(f32 value, Item *item, int type, const void *owner);

s32 fn_8027ff3c(Pool *pool, int type, f32 value, const void *owner) {
    s32 slot;
    s32 count = pool->count;
    if (count < pool->capacity) {
        fn_8027f710(value, pool->active[count], type, owner);
        slot = pool->count;
        pool->count = slot + 1;
        return pool->active[slot]->index;
    }
    return -1;
}
