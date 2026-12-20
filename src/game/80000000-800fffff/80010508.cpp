/* 80010508 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPviUci */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern "C" void fn_800105d0(void *, void *, bool, int);
struct D : Activity { int x10; B8 f14; char p15[0x24 - 0x15]; int x24; D(Owner *o, void *a, int b, unsigned char c, int d); virtual void d0(); };
D::D(Owner *o, void *a, int b, unsigned char c, int d) : Activity(o, 0x1f) {
    x24 = b;
    f14.b1 = 0;
    fn_800105d0(this, a, c && d, d);
}
void use_d(Owner *o, void *a, int b, unsigned char c, int d) { new D(o, a, b, c, d); }
