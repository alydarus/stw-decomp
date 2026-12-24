/* Actc6_ReviveBody_ctor @ 80259c7c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Character_Revive(Character *);
struct X544 { char p[0x54]; Bits8 f54; };
struct Actc6_ReviveBody : Activity { float x10; unsigned char x14; Actc6_ReviveBody(Character *o, unsigned char f); void BurnAndGetUp(); virtual void d0(); };
static inline void resume(Character *o) {
    float t1, t2;
    t2 = o->anim.speed;
    t1 = o->anim.time;
    int st = o->anim.clip_id;
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = t1;
    o->anim.speed = t2;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
Actc6_ReviveBody::Actc6_ReviveBody(Character *o, unsigned char f) : Activity(o, 0xc6) {
    o->state30c.b6 = 1;
    f1 = 0;
    f2 = 0;
    o->flags234.b0 = 0;
    if (o->health.hp == 0) Character_Revive(o);
    ((X544 *)((void *)o->order_next))->f54.b4 = 1;
    o->flags234.b1 = 1;
    o->flags236.b2 = 0;
    x14 = f;
    x10 = 0.0f;
    resume(o);
    if (!f) BurnAndGetUp();
}
void use_d(Character *o, unsigned char f) { new Actc6_ReviveBody(o, f); }
