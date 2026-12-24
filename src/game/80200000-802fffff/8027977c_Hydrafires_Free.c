/* Hydrafires_Free @ 8027977c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 802798bc: capacity +0, count +4, an array of 0x10-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x8. Releases every active item, then frees both arrays. */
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

extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *table, s32 *handle);
void Memory_Free(void *ptr);
void __destroy_new_array(void *array, void (*dtor)(void));
void HydrafireEntry_dtor(void);

void Hydrafires_Free(Pool *pool) {
    Item *item;
    int zero = 0;
    int i;
    for (i = zero; i < pool->count; i++) {
        item = pool->active[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &item->handle);
        item->xc = zero;
    }
    pool->count = 0;
    if (pool->items != NULL) {
        __destroy_new_array(pool->items, HydrafireEntry_dtor);
        pool->items = NULL;
    }
    if (pool->active != NULL) {
        Memory_Free(pool->active);
        pool->active = NULL;
    }
}
