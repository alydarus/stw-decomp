/* __ct__1DFP5OwnerPC2V4Pvf @ 800171c4  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Start__15Act05_SteerBaseFif(void *, int, float);
struct Act05_SteerBase : Activity { char p10[0x1c - 0x10]; unsigned char x1c; Act05_SteerBase(Character *o, const V4 *p, int anim, float f); virtual void d0(); };
Act05_SteerBase::Act05_SteerBase(Character *o, const V4 *p, int anim, float f) : Activity(o, 5) {
    o->steer.x = p->x;
    o->steer.y = p->y;
    o->steer.z = p->z;
    o->steer.w = p->w;
    o->flags308.b2 = 1;
    x1c = 0;
    Start__15Act05_SteerBaseFif(this, anim, f);
}
void use_d(Character *o, const V4 *p, int anim, float f) { new Act05_SteerBase(o, p, anim, f); }
