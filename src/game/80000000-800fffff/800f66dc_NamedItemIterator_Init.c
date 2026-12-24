/* NamedItemIterator_Init @ 800f66dc  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* The fields are those of LevelEntry4Iterator (800f701c): the list is a chain of blocks with room for "room" entries. */
typedef struct NamedItem { void *x0[2]; } NamedItem;
typedef struct NamedItemList {
    NamedItem *data;
    struct NamedItemList *next;
    struct NamedItemList *prev;
    u32 room;
    u32 count;
} NamedItemList;
typedef struct NamedItemIterator {
    NamedItem *at;
    NamedItem *before;
    NamedItem *past;
    NamedItemList *prev;
    NamedItemList *next;
} NamedItemIterator;
void NamedItemIterator_Init(NamedItemIterator *it, const NamedItemList *list, NamedItem *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
