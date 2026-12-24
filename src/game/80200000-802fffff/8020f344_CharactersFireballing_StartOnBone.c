/* CharactersFireballing_StartOnBone @ 8020f344  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8020f344 {
    s32 id;    /* returned to the caller */
    s32 x4;
    s32 x8;
    void *xc;
    s32 x10;
} Item_8020f344;
extern void *sda13_m6a54;
s32 SpriteEffectsManager_StartFireballOnBone(void *, void *, s32, s32);
u8 SpriteEffectsManager_IsValidHandle(void *, s32);
/* takes the next item of the pool if 80194268 accepts the handle made for it; returns its id or -1 */
s32 CharactersFireballing_StartOnBone(PtrPool *pool, void *arg1, s32 arg2) {
    s32 n;
    u8 ok;
    Item_8020f344 *item;
    n = pool->count;
    if (n < pool->cap) {
        item = pool->items[n];
        item->x10 = 0;
        item->x4 = SpriteEffectsManager_StartFireballOnBone(sda13_m6a54, arg1, arg2, 3);
        ok = SpriteEffectsManager_IsValidHandle(sda13_m6a54, item->x4);
        if (ok != 0) {
            item->xc = arg1;
            item->x8 = arg2;
        }
        if (ok != 0) {
            n = pool->count;
            pool->count = n + 1;
            return ((Item_8020f344 *)pool->items[n])->id;
        }
    }
    return -1;
}
