/* 800ffe68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__14WidgetIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Widget;    /* a drawn item of the menu, vtable 0x803230cc */
/* a growing list, kept in blocks */
struct ActionList {
    Widget **data;
    ActionList *next;
    ActionList *prev;
    u32 room;
    u32 count;
};
struct WidgetIterator {
    Widget **at;
    Widget **before;
    Widget **past;
    ActionList *prev;
    ActionList *next;
    void operator++();
};
void WidgetIterator::operator++() {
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
