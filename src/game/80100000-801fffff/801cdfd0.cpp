/* 801cdfd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5Owneriii */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
extern "C" char D_8035b330[];
extern "C" int fn_8006a218(void *, int);
struct D_8032fe88 : Activity { int x10; int x14; int x18; int x1c; int x20; D_8032fe88(Owner *o, int a, int b, int c); virtual void d0(); };
D_8032fe88::D_8032fe88(Owner *o, int a, int b, int c) : Activity(o, 210) {
    o->f30c.b6 = 1;
    o->f236.b2 = 1;
    o->f236.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 0;
    x10 = a;
    x14 = fn_8006a218(D_8035b330, a);
    x18 = b;
    x1c = c;
    x20 = 0;
    loop(o, 0xcd);
    o->f5d0.b3 = 1;
}
void use_d(Owner *o, int a, int b, int c) { new D_8032fe88(o, a, b, c); }
