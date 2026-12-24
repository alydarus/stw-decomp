/* Act98_HydraFlail_ctor @ 80152a0c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
typedef unsigned char u8;
extern "C" void Character_SetAllianceGroup(Character *, int);
static inline void loopSp(Character *o, int st, float sp) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f + sp;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Act98_HydraFlail : Activity {
    u8 x10;
    virtual void d0();
    Act98_HydraFlail(Character *o, u8 x);
};
Act98_HydraFlail::Act98_HydraFlail(Character *o, u8 x) : Activity(o, 0x98) {
    o->state30c.b0 = 1;
    o->flags308.b2 = 0;
    f2 = 0;
    f1 = 1;
    x10 = x;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    o->flags236.b6 = 1;
    o->flags236.b2 = 0;
    o->flags233.b7 = 0;
    o->flags233.b2 = 1;
    if (o->anim.clip_id != 0x7f) {
        float s = 0.2f * Rng_float(&gRnd);
        s = 0.2f * Rng_float(&gRnd) - s;
        loopSp(o, 0x7f, s);
    }
    Character_SetAllianceGroup(o, 0x12);
}
