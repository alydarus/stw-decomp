/* __ct__1DFP5Owner @ 80284038  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct HF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
extern "C" char D_803af484[], D_803d6c24[];
extern "C" int fn_80159b1c(int, V4 *);
extern "C" void fn_8020468c(void *, int, V4 *);
extern "C" void fn_802012c4(void *, Character *);
struct D_8033faac : Activity { unsigned char x10, x11; char p12[2]; float x14; D_8033faac(Character *o); virtual void d0(); };
D_8033faac::D_8033faac(Character *o) : Activity(o, 206) {
    o->state30c.b1 = 1;
    o->flags5d0.b3 = 1;
    f1 = 0;
    f2 = 0;
    fn_80159b1c(0x7d, &o->pos);
    fn_8020468c(D_803af484, 0x1d, &o->pos);
    loop(o, 0x67);
    ((HF *)this)->h6 = 0;
    x11 = 0;
    x14 = 2.0f;
    fn_802012c4(D_803d6c24, o);
}
void use_d(Character *o) { new D_8033faac(o); }
