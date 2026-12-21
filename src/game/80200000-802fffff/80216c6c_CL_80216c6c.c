/* CL_80216c6c @ 80216c6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80216b30 (se_medusa_beam.cpp at 0x803398f8) sets capacity and clears count at +0x10/+0x14,
 * allocates entries at +0x18 and fills the pointer array at +0x1c with their addresses.
 * 80217090 stores the array index at entry +0x0.
 * 80216c6c forwards r4 and f1 to 80215300 and tests the low byte of r3.
 */
#include "match/ctx.h"

typedef struct {
    int index;
} Entry;

typedef struct {
    char pad[0x10];
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

u8 fn_80215300(Entry *entry, int arg, f32 value);
void fn_80217414(Pool *pool, int index);

void fn_80216c6c(Pool *pool, int arg, f32 value)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!fn_80215300(pool->ptrs[i], arg, value)) {
            fn_80217414(pool, pool->ptrs[i]->index);
        }
    }
}
