/* FUN_800fb480 @ 800fb480  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fb49c calls 800fb50c. Its definition takes C * with C++ linkage
 * (fn_800fb50c__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fb50c(C *);
extern "C" void fn_800fb4e8(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fb480(C *block, short releaseBlock) {
    if (block) {
        fn_800fb50c(block);
        if (block->next) {
            fn_800fb480(block->next, 1);
        }
        fn_800fb4e8(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
