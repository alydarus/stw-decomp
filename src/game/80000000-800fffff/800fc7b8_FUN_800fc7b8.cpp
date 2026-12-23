/* FUN_800fc7b8 @ 800fc7b8  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fc7d4 calls 800fc844. Its definition takes C * with C++ linkage
 * (fn_800fc844__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fc844(C *);
extern "C" void fn_800fc820(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fc7b8(C *block, short releaseBlock) {
    if (block) {
        fn_800fc844(block);
        if (block->next) {
            fn_800fc7b8(block->next, 1);
        }
        fn_800fc820(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
