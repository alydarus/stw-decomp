/* PageTable_Find @ 8019a7c0  EXACT GC/2.7 (20/20 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Rewrite of the hacked source (an unused register-style local). Returns the index of the first entry whose key has
   the same 16-bit id as *key, or -1. The Xbox caller 0x16c970 inlines the same search with a 16-bit key.
   - The key is a const parameter: the DOL loads key->id once before the loop (lhz into r0 next to the count and the
     table) and compares inside the loop.
   - The entry's id is read into its own u16 local before the compare (entry id r4 against the key r0, as the DOL);
     comparing the two fields directly swaps the count and key registers (9 REG). */
#include "match/ctx.h"

typedef struct Key {
    u8 pad0[4];
    u16 id;
} Key;

typedef struct Entry {
    u32 x0;
    Key *key;
} Entry;

typedef struct Table {
    u8 pad0[4];
    Entry *entries;
    u8 pad8[4];
    int count;
} Table;

int PageTable_Find(Table *table, const Key *key)
{
    Entry *list = table->entries;
    int count = table->count;
    int i;

    for (i = 0; i < count; i++) {
        u16 id = list[i].key->id;
        if (id == key->id)
            return i;
    }
    return -1;
}
