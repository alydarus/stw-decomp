/* FUN_80100b34 @ 80100b34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100a6c iterates to size and destroys each key. 80121f80 uses eight-byte entries at +4 with the key first. */
#include "match/ctx.h"

struct Entry {
    u32 key;
    u32 value;
};

struct HashTable {
    u32 size;
    struct Entry *entries;
};

struct Entry *fn_80100b34(struct HashTable *table, u32 index) {
    return &table->entries[index];
}
