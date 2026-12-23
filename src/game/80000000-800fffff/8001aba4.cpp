/* __ct__1DFP5Ownerf @ 8001aba4  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct D_8031182c : Activity { D_8031182c(Owner *o, float sp); virtual void d0(); };
D_8031182c::D_8031182c(Owner *o, float sp) : Activity(o, 0x34) {
    o->f30c.b6 = 1;
    f1 = 1;
    if (o->state != 0x76) loopS(o, 0x76, sp);
}
void use_d(Owner *o, float sp) { new D_8031182c(o, sp); }
