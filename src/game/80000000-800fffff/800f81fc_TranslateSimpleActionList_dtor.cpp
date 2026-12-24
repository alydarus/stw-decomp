/* TranslateSimpleActionList_dtor @ 800f81fc  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f8218 calls 800f8288. Its definition takes C * with C++ linkage
 * (TranslateSimpleActionList_DestroyItems__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void TranslateSimpleActionList_DestroyItems(C *);
extern "C" void TranslateSimpleActionList_FreeData(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *TranslateSimpleActionList_dtor(C *block, short releaseBlock) {
    if (block) {
        TranslateSimpleActionList_DestroyItems(block);
        if (block->next) {
            TranslateSimpleActionList_dtor(block->next, 1);
        }
        TranslateSimpleActionList_FreeData(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
