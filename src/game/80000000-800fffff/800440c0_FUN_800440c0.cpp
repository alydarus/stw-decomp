/* 800440c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800440c0 */
//CPP
#include "match/ctx.h"

typedef signed char s8;
struct Order;
struct Character { char p0[0x530]; s8 x530; char p531[0x3]; Order **x534; };
extern "C" Order *fn_800440c0(Character *c, s8 i) {
    if (i >= c->x530) return 0;
    return c->x534[i];
}
