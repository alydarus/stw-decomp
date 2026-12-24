/* __ct__1DFP5OwnerPC2V4 @ 80016b14  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Character_FaceSteerPoint(Owner *);
struct D_803118e0 : Activity { D_803118e0(Owner *o, const V4 *p); virtual void d0(); };
D_803118e0::D_803118e0(Owner *o, const V4 *p) : Activity(o, 7) {
    o->f30c.b4 = 1;
    f1 = 1;
    f2 = 1;
    o->v2e4.x = p->x;
    o->v2e4.y = p->y;
    o->v2e4.z = p->z;
    o->v2e4.w = p->w;
    o->f308.b2 = 1;
    if (o->state != 0xb) {
        Character_FaceSteerPoint(o);
        loopS(o, 0xb, o->stats->speed);
    }
}
void use_d(Owner *o, const V4 *p) { new D_803118e0(o, p); }
