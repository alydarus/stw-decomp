/* 801e4254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1AFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct C0 { char p[0x1c]; u8 b1c, b1d; };
struct O { char p[0xc0]; C0 *xc0; };
extern "C" bool fn_8003aee0(void *, O *, float);
struct A { char p[0x2c]; O *x2c; char p30[0xc]; void *x3c; bool f(); };
bool A::f() {
    C0 *c;
    u8 e;
    u8 d;
    bool r;
    r = true;
    c = x2c->xc0;
    d = c->b1d;
    e = c->b1c;
    if (d == 0 && e == 0) r = false;
    if (e != 0) return false;
    if (!r) return true;
    if (x3c == 0) return true;
    return !fn_8003aee0(x3c, x2c, 0.95f);
}
