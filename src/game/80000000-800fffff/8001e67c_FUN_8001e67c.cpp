/* 8001e67c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001e67c */
//CPP
#include "match/ctx.h"

struct O { char p0[0x80]; int x80; };
extern "C" void *fn_8001e6fc(int size, O *);
extern "C" void fn_80013834(void *, int);
extern "C" void fn_8001e67c(O *o, int a) {
    o->x80 = a;
    void *state = fn_8001e6fc(32, o);
    if (state) fn_80013834(state, o->x80);
}
