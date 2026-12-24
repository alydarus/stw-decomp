/* Flamethrowers_Start @ 8027a074 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) extra forwarded arg1 -> r4 pass-through */
#include "match/ctx.h"
#include "match/ptrpool.h"
/* an item with a handle: 80195584 hands it out, 80194268 tests it */
typedef struct Item_8027a074 {
    s32 id;    /* returned to the caller */
    s32 handle;
} Item_8027a074;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, s32);
s32 SpriteEffectsManager_StartFlamethrower(void *, void *);
/* takes the next item of the pool and gives it a handle; returns its id, or -1 when the pool is full or no handle is valid */
s32 Flamethrowers_Start(PtrPool *pool, void *arg1) {
    s32 n;
    Item_8027a074 *item;
    n = pool->count;
    if (n < pool->cap) {
        item = pool->items[n];
        item->handle = SpriteEffectsManager_StartFlamethrower(sda13_m6a54, arg1);
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, item->handle) != 0) {
            n = pool->count;
            pool->count = n + 1;
            return ((Item_8027a074 *)pool->items[n])->id;
        }
    }
    return -1;
}
