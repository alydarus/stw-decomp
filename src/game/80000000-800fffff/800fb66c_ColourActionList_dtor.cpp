/* ColourActionList_dtor @ 800fb66c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

extern "C" void ColourActionList_DestroyItems(C *);
extern "C" void ColourActionList_FreeData(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *ColourActionList_dtor(C *block, short releaseBlock) {
    if (block) {
        ColourActionList_DestroyItems(block);
        if (block->next) {
            ColourActionList_dtor(block->next, 1);
        }
        ColourActionList_FreeData(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
