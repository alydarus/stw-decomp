/* __ct__1DFP5OwnerPC2V4 @ 80016808  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Character_FaceSteerPoint(Owner *);
extern "C" int sda_m6630;
static inline void loop4(Owner *o, int st, float sp) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = sp;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 4;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct D_803118f4 : Activity { unsigned char x10, x11; D_803118f4(Owner *o, const V4 *p); virtual void d0(); };
D_803118f4::D_803118f4(Owner *o, const V4 *p) : Activity(o, 6) {
    o->f30c.b4 = 1;
    f1 = 1;
    f2 = 1;
    o->v2e4.x = p->x;
    o->v2e4.y = p->y;
    o->v2e4.z = p->z;
    o->v2e4.w = p->w;
    o->f308.b2 = 1;
    if (o->state != 0x14 && o->state != 0x15) {
        int a;
        Character_FaceSteerPoint(o);
        a = 0x184;
        while (a == 0x184) {
            a = Rng_int((Rnd *)&sda_m6630, 1) + 0x14;
            if (!HASANIM(o, a)) a = 0x184;
        }
        loop4(o, a, o->stats->speed);
        x10 = 0;
        x11 = 0;
    }
}
void use_d(Owner *o, const V4 *p) { new D_803118f4(o, p); }
