/* FUN_800fb66c @ 800fb66c  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

extern "C" void fn_800fb6f8(C *);
extern "C" void fn_800fb6d4(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800fb66c(C *block, short releaseBlock) {
    if (block) {
        fn_800fb6f8(block);
        if (block->next) {
            fn_800fb66c(block->next, 1);
        }
        fn_800fb6d4(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
