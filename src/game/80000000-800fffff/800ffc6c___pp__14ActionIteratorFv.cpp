/* 800ffc6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__14ActionIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Action;    /* something a menu item does, vtable 0x80322e58 */
/* a growing list, kept in blocks */
struct WidgetList {
    Action **data;
    WidgetList *next;
    WidgetList *prev;
    u32 room;
    u32 count;
};
struct ActionIterator {
    Action **at;
    Action **before;
    Action **past;
    WidgetList *prev;
    WidgetList *next;
    void operator++();
};
void ActionIterator::operator++() {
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
