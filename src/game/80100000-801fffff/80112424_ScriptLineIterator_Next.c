/* ScriptLineIterator_Next @ 80112424  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/blocklist.h"
/* ++ of the block-list iterator: at the end of a block go on in the next one; see blocklist.h */
void ScriptLineIterator_Next(BlockIter18 *it) {
    BlockItem18 *cur;
    BlockList18 *next;
    BlockList18 *blk;

    cur = it->cur + 1;
    it->cur = cur;
    if (cur == it->end) {
        next = it->next;
        if ((next != NULL) && (next->count != 0)) {
            it->before_first = next->data - 1;
            blk = it->next;
            it->end = blk->data + blk->count;
            it->cur = it->before_first + 1;
            it->prev = it->next->prev;
            it->next = it->next->next;
            return;
        }
        it->cur = 0;
    }
}
