/* StringIterator_Init @ 800f6b50  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* The fields are those of LevelEntry4Iterator (800f701c): the list is a chain of blocks with room for "room" entries. */
typedef struct StringItem { void *text; } StringItem;
typedef struct StringItemList {
    StringItem *data;
    struct StringItemList *next;
    struct StringItemList *prev;
    u32 room;
    u32 count;
} StringItemList;
typedef struct StringIterator {
    StringItem *at;
    StringItem *before;
    StringItem *past;
    StringItemList *prev;
    StringItemList *next;
} StringIterator;
StringIterator *StringIterator_Init(StringIterator *it, const StringItemList *list, StringItem *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
    return it;
}
