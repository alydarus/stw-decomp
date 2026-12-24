/* ShrineEffects_Remove @ 8021ca20  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8021c4c0 (se_shrine.cpp at 0x803399a0) sets capacity and clears count at +0x0/+0x4,
 * allocates entries at +0x8 and fills the pointer array at +0xc with their addresses.
 * GC 8021c4c0 passes the array index to 8021c668 for +0x10. The handle at +0x14
 * is reset to -1 by 80194278, tested by 80194268 and released by 80193e28 in 8021c774.
 * Adapted from structural twin 8027a14c (src/game/80200000-802fffff/8027a14c_Flamethrowers_Stop.c).
 * GC 8021ca40 and 8021ca48 compute the entry address without a bounds check.
 */
#include "match/ctx.h"

typedef struct {
    char pad[0x10];
    int index;
    int handle;
    char pad18[0xc];
} Entry;

typedef struct {
    int capacity;
    int count;
    Entry *entries;
    Entry **ptrs;
} Pool;

extern void *D_8047922c;
int SpriteEffectsManager_IsValidHandle(void *table, int handle);
void SpriteEffectsManager_RemoveEffect(void *table, int *handle);

void ShrineEffects_Remove(Pool *pool, int *index)
{
    Entry *entry = &pool->entries[*index];
    int i;

    if ((u8)SpriteEffectsManager_IsValidHandle(D_8047922c, entry->handle)) {
        SpriteEffectsManager_RemoveEffect(D_8047922c, &entry->handle);
    }
    for (i = 0; i < pool->count; i++) {
        if (pool->ptrs[i] == entry) {
            pool->count--;
            if (i != pool->count) {
                Entry **ptrs = pool->ptrs;
                Entry *last = ptrs[pool->count];
                ptrs[pool->count] = ptrs[i];
                pool->ptrs[i] = last;
            }
            break;
        }
    }
    *index = -1;
}
