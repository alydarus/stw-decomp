/* FUN_802746ec @ 802746ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80274510 calls 802746ec with each item and its position in the array, so +0x210 is the item index. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0x210];
    int index;
} Item;

void fn_802746ec(Item *item, s32 index) {
    item->index = index;
}
