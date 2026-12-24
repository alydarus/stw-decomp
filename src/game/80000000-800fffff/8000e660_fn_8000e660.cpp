/* fn_8000e660 @ 8000e660  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed with GPT-6.2 Astra)
 * GC 8000e5fc calls 8000e660 on the block and calls itself with 1 on the successor.
 * The two C entry points keep the distinct addresses of this pool; the count is at +0x10,
 * the next pointer at +4 and the element buffer at +0. The signed low half of the flag selects deletion.
 * The C symbols follow the address-based declarations of data/signatures_800.csv or _802.csv.
 * GC 8000e634 frees the buffer via Memory_Free. Both definitions belong to this unit. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);

struct Block_8000e660 {
    void *items;
    Block_8000e660 *next;
    Block_8000e660 *previous;
    u32 capacity;
    u32 used;
};

extern "C" inline void Clear__14Block_8000e660Fv(Block_8000e660 *block) {
    while (block->used) {
        --block->used;
    }
    if (block->next) {
        Clear__14Block_8000e660Fv(block->next);
    }
}

extern "C" Block_8000e660 *fn_8000e5fc(Block_8000e660 *block, int flag) {
    if (block) {
        Clear__14Block_8000e660Fv(block);
        if (block->next) {
            fn_8000e5fc(block->next, 1);
        }
        Memory_Free(block->items);
        if ((s16)flag > 0) {
            Memory_Free(block);
        }
    }
    return block;
}
