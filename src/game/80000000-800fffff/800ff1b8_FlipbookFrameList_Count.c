/* FlipbookFrameList_Count @ 800ff1b8  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f5c9c uses the unsigned result to wrap its index into the 8-byte entries
 * returned by 800ff20c. See 800f6ef0 and 800f6b84 for the list block layout. */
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

u32 FlipbookFrameList_Count(struct V *block) {
    struct V *next = block->next;

    if (next && next->count) {
        u32 rest = FlipbookFrameList_Count(next);
        return block->count + rest;
    }
    return block->count;
}
