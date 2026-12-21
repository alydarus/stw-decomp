/* FUN_800f85d4 @ 800f85d4  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f85f0 calls 800f8660. Its definition takes C * with C++ linkage
 * (fn_800f8660__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800f8660(C *);
extern "C" void fn_800f863c(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800f85d4(C *block, short releaseBlock) {
    if (block) {
        fn_800f8660(block);
        if (block->next) {
            fn_800f85d4(block->next, 1);
        }
        fn_800f863c(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
