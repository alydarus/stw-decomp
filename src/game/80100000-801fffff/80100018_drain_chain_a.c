/* drain_chain_a @ 80100018  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* Same block list as ActionList (80100060 __dt__10ActionListFv: data, next, prev, room, count); this one is the
 * clear of the twin list destroyed by 800fff8c. */
typedef struct BlockList {
    void *data;
    struct BlockList *next;
    struct BlockList *prev;
    u32 room;
    u32 count;
} BlockList;
//@ 80100018 drain_chain_a
void fn_80100018(BlockList *list) {
    while (list->count != 0) list->count -= 1;
    if (list->next != NULL) fn_80100018(list->next);
}
