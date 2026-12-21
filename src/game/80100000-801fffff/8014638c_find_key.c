/* find_key @ 8014638c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

int fn_8014638c(List *list, u32 key, int *out)
{
    u32 count = list->count;
    Group *items = list->items;
    int i;

    for (i = 0; i < count; i++) {
        if (items[i].key == key) {
            if (out)
                *out = i;
            return 1;
        }
    }
    if (out)
        *out = -1;
    return 0;
}
