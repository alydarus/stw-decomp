/* FUN_800fe9b4 @ 800fe9b4  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fe9d0 calls 800fea40. Its definition takes C * with C++ linkage
 * (fn_800fea40__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fea40(C *);
extern "C" void fn_800fea1c(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fe9b4(C *block, short releaseBlock) {
    if (block) {
        fn_800fea40(block);
        if (block->next) {
            fn_800fe9b4(block->next, 1);
        }
        fn_800fea1c(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
