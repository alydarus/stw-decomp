/* for_each_32 @ 801463f0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801462ec bounds count (+8) by capacity (+4), stores the key and index at +4 and +8
   of a 32-byte entry, then increments count. 80146550 uses its first pointer and counts. */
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

void fn_80146658(Group *);

void fn_801463f0(List *list)
{
    u32 i;
    for (i = 0; i < list->capacity; i++)
        fn_80146658(&list->items[i]);
}
