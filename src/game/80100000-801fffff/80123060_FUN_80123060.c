/* FUN_80123060 @ 80123060  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* copy of a list iterator (blocklist.h; 801081d4 / 8010e688 copy one at entry) */
#include "match/blocklist.h"
void fn_80123060(BlockIter18 *dst, const BlockIter18 *src) {
    dst->cur = src->cur;
    dst->before_first = src->before_first;
    dst->end = src->end;
    dst->prev = src->prev;
    dst->next = src->next;
}
