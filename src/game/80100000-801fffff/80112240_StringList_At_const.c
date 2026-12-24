/* StringList_At_const @ 80112240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* read-only entry of chunkidx; block layout as in 80112284 chunkidx.cpp (struct WordBlock) */
typedef struct WordBlock {
    u32 *words;
    struct WordBlock *next;
    struct WordBlock *prev;
    u32 capacity, used;
} WordBlock;
u32 *StringList_At(WordBlock *blk, u32 index);

u32 *StringList_At_const(WordBlock *blk, u32 index) {
    u32 capacity;

    capacity = blk->capacity;
    if (index >= capacity) {
        return StringList_At(blk->next, index - capacity);
    }
    return blk->words + index;
}
