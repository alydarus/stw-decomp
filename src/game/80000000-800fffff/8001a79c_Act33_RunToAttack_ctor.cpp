/* Act33_RunToAttack_ctor @ 8001a79c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct Act33_RunToAttack : Activity { V4 v; Act33_RunToAttack(Character *o, const V4 *p); virtual void d0(); };
Act33_RunToAttack::Act33_RunToAttack(Character *o, const V4 *p) : Activity(o, 0x33) {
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
    if (HASANIM(o, 0x11)) {
        if (o->anim.clip_id != 0x11) loopS(o, 0x11, o->health.stats->locomotion_speed);
    } else {
        if (o->anim.clip_id != 0x24) loopS(o, 0x24, o->health.stats->locomotion_speed);
    }
}
void use_d(Character *o, const V4 *p) { new Act33_RunToAttack(o, p); }
