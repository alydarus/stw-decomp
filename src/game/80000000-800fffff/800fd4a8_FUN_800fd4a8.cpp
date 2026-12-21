/* FUN_800fd4a8 @ 800fd4a8  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fd4c4 calls 800fd534. Its definition takes C * with C++ linkage
 * (fn_800fd534__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fd534(C *);
extern "C" void fn_800fd510(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fd4a8(C *block, short releaseBlock) {
    if (block) {
        fn_800fd534(block);
        if (block->next) {
            fn_800fd4a8(block->next, 1);
        }
        fn_800fd510(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
