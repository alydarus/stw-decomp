/* Act07_Walk_ctor @ 80016b14  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Character_FaceSteerPoint(Character *);
struct Act07_Walk : Activity { Act07_Walk(Character *o, const V4 *p); virtual void d0(); };
Act07_Walk::Act07_Walk(Character *o, const V4 *p) : Activity(o, 7) {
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
void use_d(Character *o, const V4 *p) { new Act07_Walk(o, p); }
