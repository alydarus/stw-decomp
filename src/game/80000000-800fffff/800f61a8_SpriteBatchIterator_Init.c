/* SpriteBatchIterator_Init @ 800f61a8  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* The fields are those of LevelEntry4Iterator (800f701c): the list is a chain of blocks with room for "room" entries. */
typedef struct SpriteBatch { int x0[4]; } SpriteBatch;
typedef struct SpriteBatchList {
    SpriteBatch *data;
    struct SpriteBatchList *next;
    struct SpriteBatchList *prev;
    u32 room;
    u32 count;
} SpriteBatchList;
typedef struct SpriteBatchIterator {
    SpriteBatch *at;
    SpriteBatch *before;
    SpriteBatch *past;
    SpriteBatchList *prev;
    SpriteBatchList *next;
} SpriteBatchIterator;
void SpriteBatchIterator_Init(SpriteBatchIterator *it, const SpriteBatchList *list, SpriteBatch *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
