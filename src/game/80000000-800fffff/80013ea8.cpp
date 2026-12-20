/* 80013ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPC2V4f */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
extern void *sda_m7538;
extern "C" char D_803c8678[];
extern "C" void fn_8005fe0c(void *, V4 *);
extern "C" void fn_801bdeac(void *, Owner *);
struct D_8031177c : Activity { V4 v; float x20; D_8031177c(Owner *o, const V4 *p, float f); virtual void d0(); };
D_8031177c::D_8031177c(Owner *o, const V4 *p, float f) : Activity(o, 2) {
    o->f30c.b6 = 1;
    bf().b2 = 0;
    bf().b1 = 1;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    v.w = p->w;
    v.y += 0.5f;
    fn_8005fe0c(sda_m7538, &v);
    x20 = f;
    o->f233.b6 = 0;
    o->f233.b7 = 0;
    o->f236.b6 = 1;
    if (o->state != 0) loop(o, 0);
    if (o->f239.b6) fn_801bdeac(D_803c8678, o);
}
void use_d(Owner *o, const V4 *p, float f) { new D_8031177c(o, p, f); }
