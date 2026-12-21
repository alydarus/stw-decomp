/* CL_80210bfc @ 80210bfc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80210998 (se_deathfog.cpp at 0x80339728) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * The same loop stores the array index at entry +0x1b44.
 * 80210bfc forwards r4 and f1 to 8020fb50 and tests the low byte of r3.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x1b44];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

u8 fn_8020fb50(Entry *entry, int arg, f32 value);
void fn_80210da0(Pool *pool, int *index);

void fn_80210bfc(Pool *pool, int arg, f32 value)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!fn_8020fb50(pool->ptrs[i], arg, value)) {
            int index = pool->ptrs[i]->index;
            fn_80210da0(pool, &index);
        }
    }
}
