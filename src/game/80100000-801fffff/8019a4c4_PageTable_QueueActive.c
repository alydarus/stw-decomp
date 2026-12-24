/* PageTable_QueueActive @ 8019a4c4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

extern char D_8038b774[];
void Handle__8ItemListFPC7Message(char *, Key *);

void PageTable_QueueActive(KeyTable *table) {
    int i;

    for (i = 0; i < table->activeCount; i++) {
        Handle__8ItemListFPC7Message(D_8038b774, table->entries[table->indices[i]].key);
    }
}
