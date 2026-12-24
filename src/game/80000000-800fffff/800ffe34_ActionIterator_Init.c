/* ActionIterator_Init @ 800ffe34  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ActionIterator::operator++ at 800ffe68 uses these fields. GC 800ffe40 forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct Action Action;

typedef struct ActionList {
    Action **data;
    struct ActionList *next;
    struct ActionList *prev;
    u32 room;
    u32 count;
} ActionList;

typedef struct ActionIterator {
    Action **at;
    Action **before;
    Action **past;
    ActionList *prev;
    ActionList *next;
} ActionIterator;

void ActionIterator_Init(ActionIterator *it, const ActionList *list, Action **at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
