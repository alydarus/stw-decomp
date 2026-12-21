/* FUN_8027a6c8 @ 8027a6c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

M2C_UNK fn_8027beec(Item *item, s32);

void fn_8027a6c8(Pool *pool, s32 index, s32 arg2) {
    fn_8027beec(&pool->items[index], arg2);
}
