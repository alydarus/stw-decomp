/* NameTable9_At @ 8010111c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/hashtable8.h"
/* HashTable::at(i); see hashtable8.h */
HashEntry8 *NameTable9_At(HashTable8 *table, u32 i) {
    return table->ents + i;
}
