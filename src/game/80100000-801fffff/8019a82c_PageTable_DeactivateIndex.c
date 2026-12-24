/* PageTable_DeactivateIndex @ 8019a82c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019a858-8019a878 decrements and swaps without checking for an empty list or a missing index. */
/* GC 8019a6b0 adds (uses, key) entries. 8019a710/8019a768 append/remove their byte indices on first/last use. */
#include "match/ctx.h"

typedef struct Key Key;

typedef struct {
    int uses;
    Key *key;
} KeyUse;

typedef struct {
    u8 *indices;
    KeyUse *entries;
    int activeCount;
    int count;
} KeyTable;

void PageTable_DeactivateIndex(KeyTable *table, int index) {
    int i;
    int count = table->activeCount;

    for (i = 0; i < count; i++) {
        if (index == table->indices[i]) {
            break;
        }
    }
    table->activeCount--;
    count = table->activeCount;
    if (i != count) {
        table->indices[i] = table->indices[count];
    }
}
