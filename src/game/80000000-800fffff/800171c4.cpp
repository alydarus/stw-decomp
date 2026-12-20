/* 800171c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPC2V4Pvf */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
extern "C" void fn_80017338(void *, void *, float);
struct D : Activity { char p10[0x1c - 0x10]; unsigned char x1c; D(Owner *o, const V4 *p, void *a, float f); virtual void d0(); };
D::D(Owner *o, const V4 *p, void *a, float f) : Activity(o, 5) {
    o->v2e4.x = p->x;
    o->v2e4.y = p->y;
    o->v2e4.z = p->z;
    o->v2e4.w = p->w;
    o->f308.b2 = 1;
    x1c = 0;
    fn_80017338(this, a, f);
}
void use_d(Owner *o, const V4 *p, void *a, float f) { new D(o, p, a, f); }
