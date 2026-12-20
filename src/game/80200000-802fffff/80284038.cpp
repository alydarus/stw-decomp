/* 80284038 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
struct HF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
extern "C" char D_803af484[], D_803d6c24[];
extern "C" int fn_80159b1c(int, V4 *);
extern "C" void fn_8020468c(void *, int, V4 *);
extern "C" void fn_802012c4(void *, Owner *);
struct D_8033faac : Activity { unsigned char x10, x11; char p12[2]; float x14; D_8033faac(Owner *o); virtual void d0(); };
D_8033faac::D_8033faac(Owner *o) : Activity(o, 206) {
    o->f30c.b1 = 1;
    o->f5d0.b3 = 1;
    bf().b1 = 0;
    bf().b2 = 0;
    fn_80159b1c(0x7d, &o->v);
    fn_8020468c(D_803af484, 0x1d, &o->v);
    loop(o, 0x67);
    ((HF *)this)->h6 = 0;
    x11 = 0;
    x14 = 2.0f;
    fn_802012c4(D_803d6c24, o);
}
void use_d(Owner *o) { new D_8033faac(o); }
