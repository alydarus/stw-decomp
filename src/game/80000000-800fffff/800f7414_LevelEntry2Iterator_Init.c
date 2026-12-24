/* LevelEntry2Iterator_Init @ 800f7414  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* LevelEntry2Iterator::operator++ at 800f7448 uses these fields. GC 800f7424 forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct LevelEntry2 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
} LevelEntry2;

typedef struct LevelEntry2List {
    LevelEntry2 *data;
    struct LevelEntry2List *next;
    struct LevelEntry2List *prev;
    u32 room;
    u32 count;
} LevelEntry2List;

typedef struct LevelEntry2Iterator {
    LevelEntry2 *at;
    LevelEntry2 *before;
    LevelEntry2 *past;
    LevelEntry2List *prev;
    LevelEntry2List *next;
} LevelEntry2Iterator;

void LevelEntry2Iterator_Init(LevelEntry2Iterator *it, const LevelEntry2List *list, LevelEntry2 *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
