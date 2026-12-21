/* fn800fd90c_b @ 800fd90c  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

extern void fn_800fd978(NamedItem *, s32);

void fn_800fd90c(NamedItemList *list) {
    while (list->count) {
        --list->count;
        fn_800fd978(&list->data[list->count], -1);
    }
    if (list->next) {
        fn_800fd90c(list->next);
    }
}
