/* FUN_80112240 @ 80112240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* read-only entry of chunkidx; block layout as in 80112284 chunkidx.cpp (struct WordBlock) */
typedef struct WordBlock {
    u32 *words;
    struct WordBlock *next;
    struct WordBlock *prev;
    u32 capacity, used;
} WordBlock;
u32 *fn_80112284(WordBlock *blk, u32 index);

u32 *fn_80112240(WordBlock *blk, u32 index) {
    u32 capacity;

    capacity = blk->capacity;
    if (index >= capacity) {
        return fn_80112284(blk->next, index - capacity);
    }
    return blk->words + index;
}
