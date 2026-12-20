/* 800dc820 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dc820 */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Groups;
extern "C" void fn_800dc8c0(Groups *, int index);
extern "C" void fn_800dc820(Groups *g, int first, u32 n) {
    for (u32 i = 0; i < n; i++) fn_800dc8c0(g, first + i);
}
