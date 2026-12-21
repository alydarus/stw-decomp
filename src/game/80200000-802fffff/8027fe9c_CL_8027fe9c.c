/* CL_8027fe9c @ 8027fe9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-h) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027fd60: capacity +0, count +4, an array of 0x2a0-byte items at +0x8 and
 * an array of item pointers at +0xc; the first count pointers are the active items. 8027fd60 calls 8027ff2c with
 * each item and its position in the array, so +0x210 is the item index. */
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

u8 fn_8027ff34(Item *item, int a, f32 f);
void fn_8027ffa8(Pool *pool, int *index);

void fn_8027fe9c(Pool *pool, int a, f32 f) {
    int i;
    int index;
    Item *item;
    for (i = 0; i < pool->count; i++) {
        if (!fn_8027ff34(pool->active[i], a, f)) {
            item = pool->active[i];
            index = item->index;
            fn_8027ffa8(pool, &index);
        }
    }
}
