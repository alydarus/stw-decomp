/* ActionIterator_Init @ 800ffc38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* WidgetIterator::operator++ at 800ffc6c uses these fields. GC 800ffc44 forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct Action Action;

typedef struct WidgetList {
    Action **data;
    struct WidgetList *next;
    struct WidgetList *prev;
    u32 room;
    u32 count;
} WidgetList;

typedef struct WidgetIterator {
    Action **at;
    Action **before;
    Action **past;
    WidgetList *prev;
    WidgetList *next;
} WidgetIterator;

void ActionIterator_Init(WidgetIterator *it, const WidgetList *list, Action **at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
