/* 800767ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800767ac */
//CPP
#include "match/ctx.h"

struct B { int a, b; virtual ~B(); };
struct X;
struct O { char p[0xc]; X *xc[4]; unsigned int x1c; B *x20[1]; };
extern "C" void fn_80076f84(X *x);
extern "C" void fn_800767ac(O *o) {
    unsigned int i;
    for (i = 0; i < o->x1c; i++) {
        if (o->x20[i]) {
            delete o->x20[i];
            o->x20[i] = 0;
        }
    }
    o->x1c = 0;
    for (unsigned int j = 0; j < 4; j++) {
        if (o->xc[j]) fn_80076f84(o->xc[j]);
    }
}
