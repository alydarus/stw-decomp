/* FUN_800fcb90 @ 800fcb90  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

extern "C" void fn_800fcc1c(C *);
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
