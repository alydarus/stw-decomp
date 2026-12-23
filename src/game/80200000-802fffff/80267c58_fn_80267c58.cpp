/* fn_80267c58 @ 80267c58  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed with GPT-6.2 Astra)
 * GC 80267948 calls 80267c58 on the block and calls itself with 1 on the successor.
 * The two C entry points keep the distinct addresses of this pool; the count is at +0x10,
 * the next pointer at +4 and the element buffer at +0. The signed low half of the flag selects deletion.
 * The C symbols follow the address-based declarations of data/signatures_800.csv or _802.csv.
 * GC 80267980 frees the buffer via fn_80268d78. Both definitions belong to this unit. */
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);

struct Block_80267c58 {
    void *items;
    Block_80267c58 *next;
    Block_80267c58 *previous;
    u32 capacity;
    u32 used;
};

extern "C" inline void Clear__12Blk_80267948Fv(Block_80267c58 *block) {
    while (block->used) {
        --block->used;
    }
    if (block->next) {
        Clear__12Blk_80267948Fv(block->next);
    }
}

extern "C" Block_80267c58 *fn_80267948(Block_80267c58 *block, int flag) {
    if (block) {
        Clear__12Blk_80267948Fv(block);
        if (block->next) {
            fn_80267948(block->next, 1);
        }
        fn_80268d78(block->items);
        if ((s16)flag > 0) {
            fn_80268d78(block);
        }
    }
    return block;
}
