/* LadonDecays_Update @ 8027ebb8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-h) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027ea7c: capacity +0, count +4, an array of 0x11a0-byte items at +0x8 and
 * an array of item pointers at +0xc; the first count pointers are the active items. 8027ea7c calls 8027ec48 with
 * each item and its position in the array, so +0x1108 is the item index. */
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

u8 LadonDecay_Update(Item *item, int a, f32 f);
void LadonDecays_Remove(Pool *pool, int *index);

void LadonDecays_Update(Pool *pool, int a, f32 f) {
    int i;
    int index;
    Item *item;
    for (i = 0; i < pool->count; i++) {
        if (!LadonDecay_Update(pool->active[i], a, f)) {
            item = pool->active[i];
            index = item->index;
            LadonDecays_Remove(pool, &index);
        }
    }
}
