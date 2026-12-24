/* all_flag @ 80066434  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 800669b0 and 800665d0 call the same byte predicate. fn_80066434 is its C declaration in the context pack of 800306d4.
 * The count of nested parent tests comes from ordinary inline recursion; Xbox 0x1156d0 checks the same parent and bit.
 * At 800665b8 the const node supplies +0xc before LR is saved; 800665c8/dc materialise the integer result.
 * 80066998 returns 0/1; all 24 direct callers test the low byte (e.g. 800669f0). Both callers are real retail bodies. */
#include "match/ctx.h"

struct N80066434 {
    char p0[0xc];
    N80066434 *xc;
    char p10[2];
    u8 x12_0 : 1;

};

extern "C" inline u8 fn_80066434(N80066434 *node) {
    if (node->xc && !fn_80066434(node->xc)) {
        return 0;
    }
    return node->x12_0;
}

extern "C" u8 Entity_parent_allows(N80066434 *n) {
    if (n->xc && !fn_80066434(n->xc)) {
        return 0;
    }
    return 1;
}

extern "C" int Entity_is_parent_enabled(const N80066434 *n) {
    int r = 0;
    if (!n->xc || fn_80066434(n->xc)) {
        r = 1;
    }
    return r;
}
