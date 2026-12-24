/* __ct__1DFP5OwnerPC2V4 @ 80016b14  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Character_FaceSteerPoint(Character *);
struct D_803118e0 : Activity { D_803118e0(Character *o, const V4 *p); virtual void d0(); };
D_803118e0::D_803118e0(Character *o, const V4 *p) : Activity(o, 7) {
    o->state30c.b4 = 1;
    f1 = 1;
    f2 = 1;
    o->steer.x = p->x;
    o->steer.y = p->y;
    o->steer.z = p->z;
    o->steer.w = p->w;
    o->flags308.b2 = 1;
    if (o->anim.clip_id != 0xb) {
        Character_FaceSteerPoint(o);
        loopS(o, 0xb, o->health.stats->locomotion_speed);
    }
}
void use_d(Character *o, const V4 *p) { new D_803118e0(o, p); }
