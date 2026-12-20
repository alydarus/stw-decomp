/* 8001a79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPC2V4 */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
struct D_80311840 : Activity { V4 v; D_80311840(Owner *o, const V4 *p); virtual void d0(); };
D_80311840::D_80311840(Owner *o, const V4 *p) : Activity(o, 0x33) {
    o->f30c.b4 = 1;
    bf().b1 = 1;
    o->v2e4.x = p->x;
    o->v2e4.y = p->y;
    o->v2e4.z = p->z;
    o->v2e4.w = p->w;
    o->f308.b2 = 1;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    v.w = p->w;
    if (HASANIM(o, 0x11)) {
        if (o->state != 0x11) loopS(o, 0x11, o->x310->speed);
    } else {
        if (o->state != 0x24) loopS(o, 0x24, o->x310->speed);
    }
}
void use_d(Owner *o, const V4 *p) { new D_80311840(o, p); }
