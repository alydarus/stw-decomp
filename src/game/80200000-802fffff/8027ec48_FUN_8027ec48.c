/* FUN_8027ec48 @ 8027ec48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8027ea7c calls 8027ec48 with each item and its position in the array, so +0x1108 is the item index. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x1108];
    int index;
} Item;

void fn_8027ec48(Item *item, s32 index) {
    item->index = index;
}
