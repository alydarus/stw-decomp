/* FUN_800faf14 @ 800faf14  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800faf30 calls 800fafa0. Its definition takes C * with C++ linkage
 * (fn_800fafa0__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fafa0(C *);
extern "C" void fn_800faf7c(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800faf14(C *block, short releaseBlock) {
    if (block) {
        fn_800fafa0(block);
        if (block->next) {
            fn_800faf14(block->next, 1);
        }
        fn_800faf7c(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
