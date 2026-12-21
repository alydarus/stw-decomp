/* FUN_8027a684 @ 8027a684  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027a6f8: capacity +4 and count +5 (bytes), an array of 0xbb4-byte items at
 * +8 and an array of item pointers at +0xc. */
#include "match/ctx.h"

typedef struct Item {
    char p0[0xbb4];
} Item;
typedef struct Pool {
    int x0;
    u8 capacity;
    u8 count;
    Item *items;
    Item **active;
} Pool;

void idx_8027b02c(Item *item);

void fn_8027a684(Pool *pool, s32 index) {
    idx_8027b02c(&pool->items[index]);
}
