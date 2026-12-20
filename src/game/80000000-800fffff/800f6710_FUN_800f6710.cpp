/* 800f6710 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__17NamedItemIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct String { char *text; };
/* what 800f4c6c looks up by name */
struct NamedItem {
    String name;
    void *item;
};
/* a growing list, kept in blocks */
struct NamedItemList {
    NamedItem *data;
    NamedItemList *next;
    NamedItemList *prev;
    u32 room;
    u32 count;
};
struct NamedItemIterator {
    NamedItem *at;
    NamedItem *before;
    NamedItem *past;
    NamedItemList *prev;
    NamedItemList *next;
    void operator++();
};
void NamedItemIterator::operator++() {
    if (++at == past) {
        if (next && next->count) {
            before = next->data - 1;
            past = next->data + next->count;
            at = before + 1;
            prev = next->prev;
            next = next->next;
        } else {
            at = 0;
        }
    }
}
