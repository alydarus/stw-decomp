/* LevelEntry1Iterator_Init @ 800f7610  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* LevelEntry1Iterator::operator++ at 800f7644 uses these fields. GC 800f7620 forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct LevelEntry1 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
} LevelEntry1;

typedef struct LevelEntry1List {
    LevelEntry1 *data;
    struct LevelEntry1List *next;
    struct LevelEntry1List *prev;
    u32 room;
    u32 count;
} LevelEntry1List;

typedef struct LevelEntry1Iterator {
    LevelEntry1 *at;
    LevelEntry1 *before;
    LevelEntry1 *past;
    LevelEntry1List *prev;
    LevelEntry1List *next;
} LevelEntry1Iterator;

void LevelEntry1Iterator_Init(LevelEntry1Iterator *it, const LevelEntry1List *list, LevelEntry1 *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
