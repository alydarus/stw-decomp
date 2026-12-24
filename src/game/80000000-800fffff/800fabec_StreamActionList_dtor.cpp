/* StreamActionList_dtor @ 800fabec  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

extern "C" void StreamActionList_DestroyItems(C *);
extern "C" void StreamActionList_FreeData(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *StreamActionList_dtor(C *block, short releaseBlock) {
    if (block) {
        StreamActionList_DestroyItems(block);
        if (block->next) {
            StreamActionList_dtor(block->next, 1);
        }
        StreamActionList_FreeData(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
