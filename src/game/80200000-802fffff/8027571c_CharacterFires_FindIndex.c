/* CharacterFires_FindIndex @ 8027571c  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80274510: capacity +0, count +4, an array of 0x2c0-byte items at +0xc and
 * an array of item pointers at +0x10; the first count pointers are the active items. 80274510 calls 802746ec with
 * each item and its position in the array, so +0x210 is the item index. +0x204 is the owner entity while the item
 * is active (802738f0 stores it, 802746f4 reads it). */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x204];
    void *owner;
    char p208[8];
    s32 index;
} Item;
typedef struct Pool {
    s32 capacity;
    s32 count;
    char p8[4];
    Item *items;
    Item **active;
} Pool;

s32 CharacterFires_FindIndex(Pool *pool, void *owner) {
    s32 i;
    for (i = 0; i < pool->count; i++) {
        Item *item = pool->active[i];
        if (item->owner == owner) return item->index;
    }
    return -1;
}
