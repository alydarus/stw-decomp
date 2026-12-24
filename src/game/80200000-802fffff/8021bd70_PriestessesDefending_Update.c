/* 8021bd70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessesDefending_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021bc34 (se_priestess_defend.cpp at 0x80339958) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * 8021be9c stores the array index at entry +0x3d4.
 * 8021bd70 forwards r4 and f1 to 8021a5dc and tests the low byte of r3. The removal target exports PriestessesDefending_Stop.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x3d4];
    int index;
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

u8 PriestessShield_Update(Entry *entry, int arg, f32 value);
void PriestessesDefending_Stop(Pool *pool, int *index);

void PriestessesDefending_Update(Pool *pool, int arg, f32 value)
{
    int i;

    for (i = 0; i < pool->count; i++) {
        if (PriestessShield_Update(pool->ptrs[i], arg, value)) {
            int index = pool->ptrs[i]->index;
            PriestessesDefending_Stop(pool, &index);
            if (i != pool->count - 1) {
                i--;
            }
        }
    }
}
