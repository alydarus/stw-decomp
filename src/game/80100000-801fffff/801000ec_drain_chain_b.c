/* drain_chain_b @ 801000ec  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* ActionList::Clear: called first by 80100060 __dt__10ActionListFv, whose source gives the layout. */
typedef struct ActionList {
    struct Action **data;
    struct ActionList *next;
    struct ActionList *prev;
    u32 room;
    u32 count;
} ActionList;
//@ 801000ec drain_chain_b
void fn_801000ec(ActionList *list) {
    while (list->count != 0) list->count -= 1;
    if (list->next != NULL) fn_801000ec(list->next);
}
