/* 80099e2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80099e2c */
//CPP
#include "match/ctx.h"

struct O { char p0[0x80]; int x80; };
extern "C" void fn_8001e6c4(O *);
extern "C" void *fn_8001e6fc(int size, O *);
extern "C" void fn_80022bb8(O *, int);
extern "C" void fn_80099e80(void *, int);
extern "C" void fn_80099e2c(O *o) {
    fn_8001e6c4(o);
    void *state = fn_8001e6fc(36, o);
    if (state) fn_80099e80(state, o->x80);
    fn_80022bb8(o, 1);
}
