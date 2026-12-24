/* LevelEntry4Iterator_Init @ 800f701c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* LevelEntry4Iterator::operator++ at 800f7050 uses these fields. GC 800f702c forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct LevelEntry4 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
} LevelEntry4;

typedef struct LevelEntry4List {
    LevelEntry4 *data;
    struct LevelEntry4List *next;
    struct LevelEntry4List *prev;
    u32 room;
    u32 count;
} LevelEntry4List;

typedef struct LevelEntry4Iterator {
    LevelEntry4 *at;
    LevelEntry4 *before;
    LevelEntry4 *past;
    LevelEntry4List *prev;
    LevelEntry4List *next;
} LevelEntry4Iterator;

void LevelEntry4Iterator_Init(LevelEntry4Iterator *it, const LevelEntry4List *list, LevelEntry4 *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
