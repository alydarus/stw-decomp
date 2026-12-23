/* each_idx @ 8019a4c4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
void fn_800a94a8(char *, Key *);

void fn_8019a4c4(KeyTable *table) {
    int i;

    for (i = 0; i < table->activeCount; i++) {
        fn_800a94a8(D_8038b774, table->entries[table->indices[i]].key);
    }
}
