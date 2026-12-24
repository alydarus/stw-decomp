/* FakeIntIterator_Init @ 800f5fac  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* The fields are those of LevelEntry4Iterator (800f701c): the list is a chain of blocks with room for "room" entries. */
typedef struct FakeInt { int x0[4]; } FakeInt;
typedef struct FakeIntList {
    FakeInt *data;
    struct FakeIntList *next;
    struct FakeIntList *prev;
    u32 room;
    u32 count;
} FakeIntList;
typedef struct FakeIntIterator {
    FakeInt *at;
    FakeInt *before;
    FakeInt *past;
    FakeIntList *prev;
    FakeIntList *next;
} FakeIntIterator;
void FakeIntIterator_Init(FakeIntIterator *it, const FakeIntList *list, FakeInt *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
