/* FUN_8027a074 @ 8027a074 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) extra forwarded arg1 -> r4 pass-through; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80279f1c: capacity +0, count +4, an array of 0xc-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x4. Starts an effect in the next free item and returns the item index, or -1.
 * arg1 is passed on to 80195584 in r4. */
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

extern s32 sda13_m6a54;
u8 fn_80194268(s32, s32);
s32 fn_80195584(s32, s32);

s32 fn_8027a074(Pool *pool, s32 arg1) {
    s32 count = pool->count;
    s32 slot;
    if (count < pool->capacity) {
        Item *item = pool->active[count];
        item->handle = fn_80195584(sda13_m6a54, arg1);
        if (fn_80194268(sda13_m6a54, item->handle) != 0) {
            slot = pool->count;
            pool->count = slot + 1;
            return pool->active[slot]->index;
        }
    }
    return -1;
}
