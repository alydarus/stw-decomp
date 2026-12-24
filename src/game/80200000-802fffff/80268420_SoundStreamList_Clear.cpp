/* SoundStreamList_Clear @ 80268420  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed with GPT-6.2 Astra)
 * GC 802683bc calls 80268420 on the block and calls itself with 1 on the successor.
 * The two C entry points keep the distinct addresses of this pool; the count is at +0x10,
 * the next pointer at +4 and the element buffer at +0. The signed low half of the flag selects deletion.
 * The C symbols follow the address-based declarations of data/signatures_800.csv or _802.csv.
 * GC 802683f4 frees the buffer via Memory_Free. Both definitions belong to this unit. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);

struct Block_80268420 {
    void *items;
    Block_80268420 *next;
    Block_80268420 *previous;
    u32 capacity;
    u32 used;
};

extern "C" inline void Clear__15SoundStreamListFv(Block_80268420 *block) {
    while (block->used) {
        --block->used;
    }
    if (block->next) {
        Clear__15SoundStreamListFv(block->next);
    }
}

extern "C" Block_80268420 *fn_802683bc(Block_80268420 *block, int flag) {
    if (block) {
        Clear__15SoundStreamListFv(block);
        if (block->next) {
            fn_802683bc(block->next, 1);
        }
        Memory_Free(block->items);
        if ((s16)flag > 0) {
            Memory_Free(block);
        }
    }
    return block;
}
