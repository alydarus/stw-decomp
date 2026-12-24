/* SoundSampleList_Clear @ 802660a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed with GPT-6.2 Astra)
 * GC 80266040 calls 802660a4 on the block and calls itself with 1 on the successor.
 * The two C entry points keep the distinct addresses of this pool; the count is at +0x10,
 * the next pointer at +4 and the element buffer at +0. The signed low half of the flag selects deletion.
 * The C symbols follow the address-based declarations of data/signatures_800.csv or _802.csv.
 * GC 80266078 frees the buffer via fn_80268d78. Both definitions belong to this unit. */
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);

struct Block_802660a4 {
    void *items;
    Block_802660a4 *next;
    Block_802660a4 *previous;
    u32 capacity;
    u32 used;
};

extern "C" inline void Clear__15SoundSampleListFv(Block_802660a4 *block) {
    while (block->used) {
        --block->used;
    }
    if (block->next) {
        Clear__15SoundSampleListFv(block->next);
    }
}

extern "C" Block_802660a4 *fn_80266040(Block_802660a4 *block, int flag) {
    if (block) {
        Clear__15SoundSampleListFv(block);
        if (block->next) {
            fn_80266040(block->next, 1);
        }
        fn_80268d78(block->items);
        if ((s16)flag > 0) {
            fn_80268d78(block);
        }
    }
    return block;
}
