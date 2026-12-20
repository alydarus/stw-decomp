/* 80065004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065004 */
//CPP
#include "match/ctx.h"

struct O { char p0[0x48]; void *x48; };
extern "C" void fn_800808b8(void *, O *);
extern "C" void fn_80065004(O *o) {
    if (o->x48) fn_800808b8(o->x48, o);
}
