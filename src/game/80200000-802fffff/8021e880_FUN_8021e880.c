/* FUN_8021e880 @ 8021e880  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021e6ac (se_standard_gib.cpp at 0x803399c0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 8021e8ec stores the array index at entry +0x0.
 * GC 8021df04 takes f1 alongside the pointer argument (C++ symbol in functions.csv).
 * GC 8021dfa8 saves r4 and 8021dfb0 saves f1 after the call at 8021e8b0.
 */
#include "match/ctx.h"

typedef struct {
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

typedef struct P P;

void fn_8021df04__FP1OPC1Pf(Entry *entry, const P *params, float t);

int fn_8021e880(Pool *pool, const P *params, float t)
{
    int slot;

    if (pool->count < pool->capacity) {
        fn_8021df04__FP1OPC1Pf(pool->ptrs[pool->count], params, t);
        slot = pool->count++;
        return pool->ptrs[slot]->index;
    }
    return -1;
}
