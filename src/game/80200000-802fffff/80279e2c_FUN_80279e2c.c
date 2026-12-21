/* FUN_80279e2c @ 80279e2c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80279f1c: capacity +0, count +4, an array of 0xc-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x4. Releases every active item (8027a0fc), then frees both arrays. */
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
void fn_80268d78(void *ptr);
void fn_802c2f6c(void *array, void (*dtor)(void));
void fn_8027a35c(void);

void fn_80279e2c(Pool *pool) {
    int i;
    for (i = 0; i < pool->count; i++) {
        fn_8027a0fc(pool->active[i]);
    }
    pool->count = 0;
    if (pool->items != NULL) {
        fn_802c2f6c(pool->items, fn_8027a35c);
        pool->items = NULL;
    }
    if (pool->active != NULL) {
        fn_80268d78(pool->active);
        pool->active = NULL;
    }
}
