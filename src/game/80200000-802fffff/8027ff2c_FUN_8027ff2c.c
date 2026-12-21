/* FUN_8027ff2c @ 8027ff2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8027fd60 calls 8027ff2c with each item and its position in the array, so +0x210 is the item index. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x210];
    int index;
} Item;

void fn_8027ff2c(Item *item, s32 index) {
    item->index = index;
}
