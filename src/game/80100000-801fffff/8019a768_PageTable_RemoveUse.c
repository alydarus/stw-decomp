/* PageTable_RemoveUse @ 8019a768  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019a77c-8019a794 uses the search result directly, even though 8019a7c0 can return -1. */
/* GC 8019a7c0 takes the key in r4 and returns its entry index. 8019a6b0 initializes uses to zero. */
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

int PageTable_Find(KeyTable *, const Key *);
void PageTable_DeactivateIndex(KeyTable *, int);

void PageTable_RemoveUse(KeyTable *table, const Key *key) {
    int index = PageTable_Find(table, key);
    KeyUse *entry = &table->entries[index];

    entry->uses--;
    if (entry->uses == 0) {
        PageTable_DeactivateIndex(table, index);
    }
}
