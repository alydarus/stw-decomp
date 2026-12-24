/* LadderUserArray_IndexOf @ 801d81c8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d810c removes the key found here. GC 801d820c appends to the same table
 * (data +0, capacity +4, count +8). GC 801d8044..58 constructs entries with stride 12. */
#include "match/ctx.h"

typedef struct Entry {
    void *key;
    u32 x4, x8;
} Entry;

typedef struct Table {
    Entry *data;
    u32 cap, count;
} Table;

s32 LadderUserArray_IndexOf(Table *table, void *key)
{
    Entry *data = table->data;
    u32 count = table->count;
    u32 i;

    for (i = 0; i < count; i++) {
        void *entry_key = data[i].key;
        if (entry_key == key) {
            return i;
        }
    }
    return -1;
}
