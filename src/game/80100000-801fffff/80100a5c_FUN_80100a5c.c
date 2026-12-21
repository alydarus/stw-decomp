/* FUN_80100a5c @ 80100a5c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100994 iterates to size and destroys each key. 801224a8 uses eight-byte entries at +4 with the key first. */
#include "match/ctx.h"

struct Entry {
    u32 key;
    u32 value;
};

struct HashTable {
    u32 size;
    struct Entry *entries;
};

struct Entry *fn_80100a5c(struct HashTable *table, u32 index) {
    return &table->entries[index];
}
