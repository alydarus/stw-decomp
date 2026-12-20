/* 801e43c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e43c0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Unit { char p0[0xb2]; u8 xb2; };
struct O { char p0[0xc0]; Unit *xc0; };
extern "C" u8 fn_80066434(Unit *);
extern "C" bool fn_801e43c0(O *o) {
    return o->xc0 && fn_80066434(o->xc0) && o->xc0->xb2 == 0;
}
