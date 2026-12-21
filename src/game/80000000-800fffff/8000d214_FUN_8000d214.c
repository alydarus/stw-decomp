/* FUN_8000d214 @ 8000d214  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Address of entry i of the hash table: the out of line copy of Map::at in 8000da38 (12-byte entries, table pointer
   at +4); 8000c3e0 calls it. 8000d31c returns the pair after the key, and 8000b0e8 subtracts offset from end. */
#include "match/ctx.h"
struct Entry { const char *key; u32 offset, end; };
struct Map { u32 size; struct Entry *table; };
struct Entry *fn_8000d214(struct Map *map, u32 i) {
    return &map->table[i];
}
