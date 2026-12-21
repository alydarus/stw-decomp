/* FUN_8027f0b0 @ 8027f0b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027ea7c: capacity +0, count +4, an array of 0x11a0-byte items at +0x8 and
 * an array of item pointers at +0xc; the first count pointers are the active items. 8027ea7c calls 8027ec48 with
 * each item and its position in the array, so +0x1108 is the item index.
 * 801e8e50 passes a float in f1, a type and a character. The call at 8027f0e0 leaves f2-f4 untouched.
 * The separate 8027e7c4 reconstruction models the w store as f4. There is no explicit w argument here. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x1108];
    int index;
} Item;
typedef struct Pool {
    int capacity;
    int count;
    Item *items;
    Item **active;
} Pool;

void fn_8027e7c4(Item *item, int type, const void *owner, f32 value);

s32 fn_8027f0b0(Pool *pool, f32 value, int type, const void *owner) {
    s32 slot;
    s32 count = pool->count;
    if (count < pool->capacity) {
        fn_8027e7c4(pool->active[count], type, owner, value);
        slot = pool->count;
        pool->count = slot + 1;
        return pool->active[slot]->index;
    }
    return -1;
}
