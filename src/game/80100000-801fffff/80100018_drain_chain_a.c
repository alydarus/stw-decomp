/* drain_chain_a @ 80100018  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800fff8c clears this chain before freeing next and data. 801018ac walks the blocks using count at +10. */
#include "match/ctx.h"

struct Block {
    void *data;
    struct Block *next;
    struct Block *prev;
    u32 room;
    u32 count;
};

void fn_80100018(struct Block *block) {
    while (block->count != 0) {
        --block->count;
    }
    if (block->next != NULL) {
        fn_80100018(block->next);
    }
}
