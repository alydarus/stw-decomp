/* 801ea624 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ea624 */
//CPP
#include "match/ctx.h"

struct O { char p0[0x80]; int x80; };
extern "C" void fn_8001e6c4(O *);
extern "C" void *fn_8001e6fc(int size, O *);
extern "C" void fn_801ec7a4(void *, int);
extern "C" void fn_801ea624(O *o) {
    fn_8001e6c4(o);
    void *state = fn_8001e6fc(16, o);
    if (state) fn_801ec7a4(state, o->x80);
}
