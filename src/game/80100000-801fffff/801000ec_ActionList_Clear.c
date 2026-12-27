/* ActionList_Clear @ 801000ec  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: the symbol is Clear__10ActionListFv. */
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
void Clear__10ActionListFv(ActionList *list) {
    while (list->count != 0) list->count -= 1;
    if (list->next != NULL) Clear__10ActionListFv(list->next);
}
