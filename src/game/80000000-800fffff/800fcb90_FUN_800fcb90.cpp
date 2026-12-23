/* FUN_800fcb90 @ 800fcb90  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fcbac calls 800fcc1c. Its definition takes C * with C++ linkage
 * (fn_800fcc1c__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800fcc1c(C *);
extern "C" void fn_800fcbf8(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fcb90(C *block, short releaseBlock) {
    if (block) {
        fn_800fcc1c(block);
        if (block->next) {
            fn_800fcb90(block->next, 1);
        }
        fn_800fcbf8(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
