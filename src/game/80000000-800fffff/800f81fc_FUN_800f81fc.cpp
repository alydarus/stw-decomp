/* FUN_800f81fc @ 800f81fc  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800f8218 calls 800f8288. Its definition takes C * with C++ linkage
 * (fn_800f8288__FP1C). Keep the same block declaration here. */
#include "match/ctx.h"

struct T;
struct C {
    T *e;
    C *next;
    int a, b;
    u32 n;
};

void fn_800f8288(C *);
extern "C" void fn_800f8264(C *, void *);
extern "C" void fn_800f43c4(C *);

extern "C" C *fn_800f81fc(C *block, short releaseBlock) {
    if (block) {
        fn_800f8288(block);
        if (block->next) {
            fn_800f81fc(block->next, 1);
        }
        fn_800f8264(block, block->e);
        if (releaseBlock > 0) {
            fn_800f43c4(block);
        }
    }
    return block;
}
