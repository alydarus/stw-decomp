/* __ct__1DFP5OwnerPC2V4 @ 8001a320  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct D_80311854 : Activity { V4 v; D_80311854(Character *o, const V4 *p); virtual void d0(); };
D_80311854::D_80311854(Character *o, const V4 *p) : Activity(o, 0x32) {
    o->state30c.b4 = 1;
    f1 = 1;
    o->steer.x = p->x;
    o->steer.y = p->y;
    o->steer.z = p->z;
    o->steer.w = p->w;
    o->flags308.b2 = 1;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    v.w = p->w;
    if (o->anim.clip_id != 0x1f) loopS(o, 0x1f, o->health.stats->locomotion_speed);
}
void use_d(Character *o, const V4 *p) { new D_80311854(o, p); }
