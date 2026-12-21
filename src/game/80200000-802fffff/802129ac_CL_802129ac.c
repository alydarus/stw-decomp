/* CL_802129ac @ 802129ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80212870 (se_fire.cpp at 0x80339890) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 80212b28 stores the array index at entry +0xa8.
 * 802129ac forwards r4 and f1 to 80212bbc and tests the low byte of r3.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0xa8];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

u8 fn_80212bbc(Entry *entry, int arg, f32 value);
void fn_8021320c(Pool *pool, int index, u8 flag);

void fn_802129ac(Pool *pool, int arg, f32 value)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!fn_80212bbc(pool->ptrs[i], arg, value)) {
            fn_8021320c(pool, pool->ptrs[i]->index, 0);
        }
    }
}
