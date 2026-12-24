/* __ct__1DFP5Owner @ 800a5694  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" int Character_SetHeldMissile(Owner *, int);
struct D_8031bbe4 : Activity { float x10; D_8031bbe4(Owner *o); virtual void d0(); };
D_8031bbe4::D_8031bbe4(Owner *o) : Activity(o, 91) {
    x10 = 0.0f;
    o->f30c.b5 = 1;
    f2 = 0;
    f1 = 0;
    Character_SetHeldMissile(o, 8);
    loop(o, 0xdc);
}
void use_d(Owner *o) { new D_8031bbe4(o); }
