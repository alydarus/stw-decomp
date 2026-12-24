/* FakeBoolIterator_Init @ 800f64e0  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* The fields are those of LevelEntry4Iterator (800f701c): the list is a chain of blocks with room for "room" entries. */
typedef struct FakeBool { int x0[4]; } FakeBool;
typedef struct FakeBoolList {
    FakeBool *data;
    struct FakeBoolList *next;
    struct FakeBoolList *prev;
    u32 room;
    u32 count;
} FakeBoolList;
typedef struct FakeBoolIterator {
    FakeBool *at;
    FakeBool *before;
    FakeBool *past;
    FakeBoolList *prev;
    FakeBoolList *next;
} FakeBoolIterator;
void FakeBoolIterator_Init(FakeBoolIterator *it, const FakeBoolList *list, FakeBool *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
