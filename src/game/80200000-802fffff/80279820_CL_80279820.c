/* CL_80279820 @ 80279820  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 802798bc: capacity +0, count +4, an array of 0x10-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x8. Releases every active item. */
#include "match/ctx.h"

typedef struct Item {
    s32 index;
    int x4;
    s32 handle;
    int xc;
} Item;
typedef struct Pool {
    s32 capacity;
    s32 count;
    Item *items;
    Item **active;
} Pool;

extern s32 sda13_m6a54;
void fn_80193e28(s32 table, s32 *handle);

void fn_80279820(Pool *pool) {
    Item *item;
    int zero = 0;
    int i;
    for (i = zero; i < pool->count; i++) {
        item = pool->active[i];
        fn_80193e28(sda13_m6a54, &item->handle);
        item->xc = zero;
    }
    pool->count = 0;
}
