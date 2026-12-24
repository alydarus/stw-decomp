/* PageTable_ActivateIndex @ 8019a810  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void PageTable_ActivateIndex(KeyTable *table, int index) {
    table->indices[table->activeCount] = index;
    table->activeCount++;
}
