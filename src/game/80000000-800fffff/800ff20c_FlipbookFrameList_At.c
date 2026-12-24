/* FlipbookFrameList_At @ 800ff20c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f5c9c reads a word and two halfwords from the returned entry and uses
 * 800ff1b8 on the same list. See 800f6ef0 and 800f6b84 for the list block layout. */
#include "match/ctx.h"

struct E {
    int w;
    u16 h4;
    u16 h6;
};

struct V {
    struct E *data;
    struct V *next;
    struct V *prev;
    u32 room;
    u32 count;
};

struct E *FlipbookFrameList_At(struct V *block, u32 index) {
    if (index >= block->room) {
        return FlipbookFrameList_At(block->next, index - block->room);
    }
    return &block->data[index];
}
