/* FUN_800fe18c @ 800fe18c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fe1a8 calls 800fe218. Its definition takes C * with C++ linkage
 * (fn_800fe218__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fe218(C *);
extern "C" void fn_800fe1f4(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fe18c(C *block, short releaseBlock) {
    if (block) {
        fn_800fe218(block);
        if (block->next) {
            fn_800fe18c(block->next, 1);
        }
        fn_800fe1f4(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
