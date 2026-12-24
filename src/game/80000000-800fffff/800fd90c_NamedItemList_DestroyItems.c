/* NamedItemList_DestroyItems @ 800fd90c  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* NamedItemIterator at 800f6710 traverses this layout. Each element is destroyed by 800fd978. */
#include "match/ctx.h"

typedef struct String { char *text; } String;
typedef struct NamedItem {
    String name;
    void *item;
} NamedItem;

typedef struct NamedItemList {
    NamedItem *data;
    struct NamedItemList *next;
    struct NamedItemList *prev;
    u32 room;
    u32 count;
} NamedItemList;

extern void __dt__9NamedItemFv(NamedItem *, s32);

void NamedItemList_DestroyItems(NamedItemList *list) {
    while (list->count) {
        --list->count;
        __dt__9NamedItemFv(&list->data[list->count], -1);
    }
    if (list->next) {
        NamedItemList_DestroyItems(list->next);
    }
}
