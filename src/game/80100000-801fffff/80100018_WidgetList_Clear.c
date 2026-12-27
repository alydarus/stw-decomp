/* WidgetList_Clear @ 80100018  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: empties the blocks of the list; only caller WidgetList_dtor. */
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
void WidgetList_Clear(BlockList *list) {
    while (list->count != 0) list->count -= 1;
    if (list->next != NULL) WidgetList_Clear(list->next);
}
