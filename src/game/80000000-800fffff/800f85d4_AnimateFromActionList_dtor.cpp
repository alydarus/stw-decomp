/* AnimateFromActionList_dtor @ 800f85d4  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

extern "C" void AnimateFromActionList_DestroyItems(C *);
extern "C" void AnimateFromActionList_FreeData(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *AnimateFromActionList_dtor(C *block, short releaseBlock) {
    if (block) {
        AnimateFromActionList_DestroyItems(block);
        if (block->next) {
            AnimateFromActionList_dtor(block->next, 1);
        }
        AnimateFromActionList_FreeData(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
