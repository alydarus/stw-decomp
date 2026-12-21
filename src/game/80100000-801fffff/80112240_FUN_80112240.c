/* FUN_80112240 @ 80112240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80112284 (chunkidx) repeats this lookup in the next WordBlock. 80111b1c allocates words with this layout. */
#include "match/ctx.h"

struct WordBlock {
    u32 *words;
    struct WordBlock *next;
    struct WordBlock *prev;
    u32 capacity;
    u32 used;
};

extern u32 *fn_80112284(struct WordBlock *, u32);

const u32 *fn_80112240(const struct WordBlock *block, u32 index) {
    if (index >= block->capacity) {
        return fn_80112284(block->next, index - block->capacity);
    }
    return &block->words[index];
}
