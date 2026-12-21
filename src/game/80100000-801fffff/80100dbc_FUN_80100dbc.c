/* FUN_80100dbc @ 80100dbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100cf4 iterates to size and destroys each key. 801205b8 uses eight-byte entries at +4 with the key first. */
#include "match/ctx.h"

struct Entry {
    u32 key;
    u32 value;
};

struct HashTable {
    u32 size;
    struct Entry *entries;
};

struct Entry *fn_80100dbc(struct HashTable *table, u32 index) {
    return &table->entries[index];
}
