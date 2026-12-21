/* FUN_800fc9a4 @ 800fc9a4  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fc9c0 calls 800fca30. Its definition takes C * with C++ linkage
 * (fn_800fca30__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fca30(C *);
extern "C" void fn_800fca0c(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fc9a4(C *block, short releaseBlock) {
    if (block) {
        fn_800fca30(block);
        if (block->next) {
            fn_800fc9a4(block->next, 1);
        }
        fn_800fca0c(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
