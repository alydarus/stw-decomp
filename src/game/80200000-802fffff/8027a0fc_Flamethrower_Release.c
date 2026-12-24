/* Flamethrower_Release @ 8027a0fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* the item of 8027a074: its handle is released here (80194268 tests it, 80193e28 releases it) */
typedef struct Item_8027a0fc {
    s32 id;
    s32 handle;
    s32 x8;
} Item_8027a0fc;
extern void *sda13_m6a54;
M2C_UNK SpriteEffectsManager_RemoveEffect(void *, s32 *);
u8 SpriteEffectsManager_IsValidHandle(void *, s32);
void Flamethrower_Release(Item_8027a0fc *item) {
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, item->handle) != 0) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &item->handle);
    }
    item->x8 = 0;
}
