/* __ct__1DFP5OwnerPC2V4Pvf @ 800171c4  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Start__15Act05_SteerBaseFif(void *, void *, float);
struct D_803118b8 : Activity { char p10[0x1c - 0x10]; unsigned char x1c; D_803118b8(Owner *o, const V4 *p, void *a, float f); virtual void d0(); };
D_803118b8::D_803118b8(Owner *o, const V4 *p, void *a, float f) : Activity(o, 5) {
    o->v2e4.x = p->x;
    o->v2e4.y = p->y;
    o->v2e4.z = p->z;
    o->v2e4.w = p->w;
    o->f308.b2 = 1;
    x1c = 0;
    Start__15Act05_SteerBaseFif(this, a, f);
}
void use_d(Owner *o, const V4 *p, void *a, float f) { new D_803118b8(o, p, a, f); }
