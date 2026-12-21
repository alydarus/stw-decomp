/* FUN_80146250 @ 80146250  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801462ec bounds count (+8) by capacity (+4), stores the key and index at +4 and +8
   of a 32-byte entry, then increments count. 80146550 uses its first pointer and counts.
   80146444 frees the buffer passed in r3 and clears the first two words. */
#include "match/ctx.h"

typedef struct Group {
    struct Member *first;
    u32 key;
    int index;
    u16 count;
    u16 maxCount;
    char p10[0x10];
} Group;

typedef struct List {
    Group *items;
    u32 capacity;
    u32 count;
} List;

void fn_80146444(List *);

void fn_80146250(List *list)
{
    fn_80146444(list);
    list->count = 0;
}
