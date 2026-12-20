/* 800a5694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
extern "C" int fn_800495f0(Owner *, int);
struct D_8031bbe4 : Activity { float x10; D_8031bbe4(Owner *o); virtual void d0(); };
D_8031bbe4::D_8031bbe4(Owner *o) : Activity(o, 91) {
    x10 = 0.0f;
    o->f30c.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 0;
    fn_800495f0(o, 8);
    loop(o, 0xdc);
}
void use_d(Owner *o) { new D_8031bbe4(o); }
