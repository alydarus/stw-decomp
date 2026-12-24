/* BoolConditionList_DestroyItems @ 800fd0a8  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fd01c frees data at +0 and follows the link at +4 after this call.
 * The block layout matches StringList at 800f6ef0 and its iterator at 800f6b84. */
#include "match/ctx.h"

struct List {
    void *data;
    struct List *next;
    struct List *prev;
    u32 room;
    u32 count;
};

void BoolConditionList_DestroyItems(struct List *block) {
    while (block->count) {
        --block->count;
    }
    if (block->next) {
        BoolConditionList_DestroyItems(block->next);
    }
}
