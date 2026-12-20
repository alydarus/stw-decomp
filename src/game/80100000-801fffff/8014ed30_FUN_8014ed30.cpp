/* 8014ed30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014ed30 */
//CPP
#include "match/ctx.h"

struct O { char p0[0x80]; int x80; };
extern "C" void fn_8001e6c4(O *);
extern "C" void *fn_8001e6fc(int size, O *);
extern "C" void fn_80154fa8(void *, int);
extern "C" void fn_8014ed30(O *o) {
    fn_8001e6c4(o);
    void *state = fn_8001e6fc(48, o);
    if (state) fn_80154fa8(state, o->x80);
}
