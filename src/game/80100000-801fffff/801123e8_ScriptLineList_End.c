/* ScriptLineList_End @ 801123e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/blocklist.h"
/* end iterator of a block list (cur = 0); see blocklist.h */
void ScriptLineList_End(BlockIter18 *it, BlockList18 *list) {
    it->cur = 0;
    it->before_first = list->data - 1;
    it->end = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
