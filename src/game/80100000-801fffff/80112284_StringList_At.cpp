/* StringList_At @ 80112284  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Also defines StringList_At_const @ 80112240 (17 words, exact), the read-only entry point of the same lookup.
 * A chained word pool: +0 element buffer, +4 next block, +0xc capacity (block layout as in fn_8000e660).
 * Index i falls through to the next block with i - capacity until it fits (80112294, then 801122a8 for each expanded level).
 * No pragma and no unit options: the lookup is an inline function that calls itself, so MWCC 2.7 expands the
 * recursion inside its own out-of-line copy (80112284..801123e4, one real call left at 80112344) and the
 * read-only entry point, a real function of this unit, calls it with bl (80112260). */
#include "match/ctx.h"

struct WordBlock {
    u32 *words;
    WordBlock *next;
    WordBlock *prev;
    u32 capacity, used;
};

extern "C" inline u32 *StringList_At(WordBlock *blk, u32 index) {
    if (index >= blk->capacity)
        return StringList_At(blk->next, index - blk->capacity);
    return blk->words + index;
}

extern "C" const u32 *StringList_At_const(const WordBlock *blk, u32 index) {
    if (index >= blk->capacity)
        return StringList_At(blk->next, index - blk->capacity);
    return blk->words + index;
}
