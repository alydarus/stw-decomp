/* FUN_8027a0fc @ 8027a0fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80279f1c: capacity +0, count +4, an array of 0xc-byte items at +0x8 and an
 * array of item pointers at +0xc; it writes each item's position in the array to the item's first word. The table
 * sda_m6a54 holds effect handles (80195584 starts an effect and returns its slot, -1 = none; 80193e28 releases a
 * handle). The item's handle is at +0x4. */
#include "match/ctx.h"

typedef struct Item {
    s32 index;
    s32 handle;
    int x8;
} Item;
extern s32 sda13_m6a54;
M2C_UNK fn_80193e28(s32, s32 *);
u8 fn_80194268(s32, s32);

void fn_8027a0fc(Item *item) {
    if (fn_80194268(sda13_m6a54, item->handle) != 0) {
        fn_80193e28(sda13_m6a54, &item->handle);
    }
    item->x8 = 0;
}
