/* fn_80009fbc @ 80009fbc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed with GPT-6.2 Astra)
 * GC 80009f58 calls 80009fbc on the block and calls itself with 1 on the successor.
 * The two C entry points keep the distinct addresses of this pool; the count is at +0x10,
 * the next pointer at +4 and the element buffer at +0. The signed low half of the flag selects deletion.
 * The C symbols follow the address-based declarations of data/signatures_800.csv or _802.csv.
 * GC 80009f90 frees the buffer via fn_80268d78. Both definitions belong to this unit. */
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);

struct Block_80009fbc {
    void *items;
    Block_80009fbc *next;
    Block_80009fbc *previous;
    u32 capacity;
    u32 used;
};

extern "C" inline void Clear__14Block_80009fbcFv(Block_80009fbc *block) {
    while (block->used) {
        --block->used;
    }
    if (block->next) {
        Clear__14Block_80009fbcFv(block->next);
    }
}

extern "C" Block_80009fbc *fn_80009f58(Block_80009fbc *block, int flag) {
    if (block) {
        Clear__14Block_80009fbcFv(block);
        if (block->next) {
            fn_80009f58(block->next, 1);
        }
        fn_80268d78(block->items);
        if ((s16)flag > 0) {
            fn_80268d78(block);
        }
    }
    return block;
}
