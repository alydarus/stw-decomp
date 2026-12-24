/* LevelEntry3Iterator_Init @ 800f7218  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* LevelEntry3Iterator::operator++ at 800f724c uses these fields. GC 800f7228 forms the one-before sentinel. */
#include "match/ctx.h"

typedef struct LevelEntry3 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
} LevelEntry3;

typedef struct LevelEntry3List {
    LevelEntry3 *data;
    struct LevelEntry3List *next;
    struct LevelEntry3List *prev;
    u32 room;
    u32 count;
} LevelEntry3List;

typedef struct LevelEntry3Iterator {
    LevelEntry3 *at;
    LevelEntry3 *before;
    LevelEntry3 *past;
    LevelEntry3List *prev;
    LevelEntry3List *next;
} LevelEntry3Iterator;

void LevelEntry3Iterator_Init(LevelEntry3Iterator *it, const LevelEntry3List *list, LevelEntry3 *at) {
    it->at = at;
    it->before = list->data - 1;
    it->past = list->data + list->count;
    it->prev = list->prev;
    it->next = list->next;
}
