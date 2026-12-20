/* 8001aba4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5Ownerf */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
struct D_8031182c : Activity { D_8031182c(Owner *o, float sp); virtual void d0(); };
D_8031182c::D_8031182c(Owner *o, float sp) : Activity(o, 0x34) {
    o->f30c.b6 = 1;
    bf().b1 = 1;
    if (o->state != 0x76) loopS(o, 0x76, sp);
}
void use_d(Owner *o, float sp) { new D_8031182c(o, sp); }
