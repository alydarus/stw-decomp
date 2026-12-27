/* fn_80268738 @ 80268738  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed with GPT-6.2 Astra)
 * GC 802686d4 calls 80268738 on the block and calls itself with 1 on the successor.
 * The two C entry points keep the distinct addresses of this pool; the count is at +0x10,
 * the next pointer at +4 and the element buffer at +0. The signed low half of the flag selects deletion.
 * The C symbols follow the address-based declarations of data/signatures_800.csv or _802.csv.
 * GC 8026870c frees the buffer via Memory_Free. Both definitions belong to this unit. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);

struct Block_80268738 {
    void *items;
    Block_80268738 *next;
    Block_80268738 *previous;
    u32 capacity;
    u32 used;
};

extern "C" inline void Clear__17UnusedPointerListFv(Block_80268738 *block) {
    while (block->used) {
        --block->used;
    }
    if (block->next) {
        Clear__17UnusedPointerListFv(block->next);
    }
}

extern "C" Block_80268738 *__dt__17UnusedPointerListFv(Block_80268738 *block, int flag) {
    if (block) {
        Clear__17UnusedPointerListFv(block);
        if (block->next) {
            __dt__17UnusedPointerListFv(block->next, 1);
        }
        Memory_Free(block->items);
        if ((s16)flag > 0) {
            Memory_Free(block);
        }
    }
    return block;
}
