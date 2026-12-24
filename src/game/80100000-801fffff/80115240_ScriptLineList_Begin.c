/* ScriptLineList_Begin @ 80115240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/blocklist.h"
/* begin iterator of a block list; see blocklist.h */
void ScriptLineList_Begin(BlockIter18 *it, BlockList18 *list) {
    BlockItem18 *first;

    if (list->count != 0) {
        first = list->data;
    } else {
        first = 0;
    }
    it->cur = first;
    it->before_first = list->data - 1;
    it->end = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
