/* WidgetIterator_Init @ 800ffc38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* WidgetIterator::operator++ at 800ffc6c uses these fields. GC 800ffc44 forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct Widget Widget;

typedef struct WidgetList {
    Widget **data;
    struct WidgetList *next;
    struct WidgetList *prev;
    u32 room;
    u32 count;
} WidgetList;

typedef struct WidgetIterator {
    Widget **at;
    Widget **before;
    Widget **past;
    WidgetList *prev;
    WidgetList *next;
} WidgetIterator;

void WidgetIterator_Init(WidgetIterator *it, const WidgetList *list, Widget **at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
