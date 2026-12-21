/* FUN_800fd694 @ 800fd694  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fd6b0 calls 800fd720. Its definition takes C * with C++ linkage
 * (fn_800fd720__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fd720(C *);
extern "C" void fn_800fd6fc(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fd694(C *block, short releaseBlock) {
    if (block) {
        fn_800fd720(block);
        if (block->next) {
            fn_800fd694(block->next, 1);
        }
        fn_800fd6fc(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
