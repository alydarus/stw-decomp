/* __ct__1DFP5OwnerUc @ 80152a0c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
typedef unsigned char u8;
extern "C" void Character_SetAllianceGroup(Owner *, int);
static inline void loopSp(Owner *o, int st, float sp) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f + sp;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct D_80323a38 : Activity {
    u8 x10;
    virtual void d0();
    D_80323a38(Owner *o, u8 x);
};
D_80323a38::D_80323a38(Owner *o, u8 x) : Activity(o, 0x98) {
    o->f30c.b0 = 1;
    o->f308.b2 = 0;
    f2 = 0;
    f1 = 1;
    x10 = x;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    o->f236.b2 = 0;
    o->f233.b7 = 0;
    o->f233.b2 = 1;
    if (o->state != 0x7f) {
        float s = 0.2f * Rng_float(&gRnd);
        s = 0.2f * Rng_float(&gRnd) - s;
        loopSp(o, 0x7f, s);
    }
    Character_SetAllianceGroup(o, 0x12);
}
