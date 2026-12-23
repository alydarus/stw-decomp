/* __ct__1DFP5OwnerPC2V4 @ 8001a79c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct D_80311840 : Activity { V4 v; D_80311840(Owner *o, const V4 *p); virtual void d0(); };
D_80311840::D_80311840(Owner *o, const V4 *p) : Activity(o, 0x33) {
    o->f30c.b4 = 1;
    f1 = 1;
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
        if (o->state != 0x11) loopS(o, 0x11, o->stats->speed);
    } else {
        if (o->state != 0x24) loopS(o, 0x24, o->stats->speed);
    }
}
void use_d(Owner *o, const V4 *p) { new D_80311840(o, p); }
