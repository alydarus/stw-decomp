/* 8001043c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPvifUci */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void fn_800105d0(void *, void *, bool, int);
struct D_8031167c : Activity { int x10; B8 f14; char p15[0x24 - 0x15]; int x24; float x28; D_8031167c(Owner *o, void *a, int b, float f, unsigned char c, int d); virtual void d0(); };
D_8031167c::D_8031167c(Owner *o, void *a, int b, float f, unsigned char c, int d) : Activity(o, 0x1f) {
    x24 = b;
    x28 = f;
    f14.b1 = 1;
    fn_800105d0(this, a, c && d, d);
}
void use_d(Owner *o, void *a, int b, float f, unsigned char c, int d) { new D_8031167c(o, a, b, f, c, d); }
