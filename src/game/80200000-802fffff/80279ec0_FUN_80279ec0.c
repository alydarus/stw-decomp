/* FUN_80279ec0 @ 80279ec0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80279f1c: capacity +0, count +4, an array of 0xc-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x4. Releases every active item (8027a0fc). */
#include "match/ctx.h"

typedef struct Item {
    s32 index;
    s32 handle;
    int x8;
} Item;
typedef struct Pool {
    s32 capacity;
    s32 count;
    Item *items;
    Item **active;
} Pool;

void fn_8027a0fc(Item *item);

void fn_80279ec0(Pool *pool) {
    int i;
    for (i = 0; i < pool->count; i++) {
        fn_8027a0fc(pool->active[i]);
    }
    pool->count = 0;
}
