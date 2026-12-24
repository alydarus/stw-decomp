/* Hydrafire_IsPointInside @ 8027988c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 802798bc: capacity +0, count +4, an array of 0x10-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x8.
 * 8015551c and 80155598 pass a point and radius, then test the low byte. The point in r5 and radius in f1
 * reach slot +0x24 at 801942c8. r6 only holds the item for the handle load at 802798a4. */
#include "match/ctx.h"

typedef struct Item {
    s32 index;
    int x4;
    s32 handle;
    int xc;
} Item;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsPointInEffect(void *, s32, void *, f32);

u8 Hydrafire_IsPointInside(Item *item, void *point, f32 radius) {
    return SpriteEffectsManager_IsPointInEffect(sda13_m6a54, item->handle, point, radius);
}
