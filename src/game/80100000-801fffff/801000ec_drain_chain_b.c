/* drain_chain_b @ 801000ec  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100060 clears the ActionList before freeing next and data. 800ffe68 tests count at +10 to advance. */
#include "match/ctx.h"

struct ActionList {
    void *data;
    struct ActionList *next;
    struct ActionList *prev;
    u32 room;
    u32 count;
};

void fn_801000ec(struct ActionList *block) {
    while (block->count != 0) {
        --block->count;
    }
    if (block->next != NULL) {
        fn_801000ec(block->next);
    }
}
