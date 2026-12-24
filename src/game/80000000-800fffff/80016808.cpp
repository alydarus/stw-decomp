/* __ct__1DFP5OwnerPC2V4 @ 80016808  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: stats (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void Character_FaceSteerPoint(Character *);
extern "C" int sda_m6630;
static inline void loop4(Character *o, int st, float sp) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = sp;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 4;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct D_803118f4 : Activity { unsigned char x10, x11; D_803118f4(Character *o, const V4 *p); virtual void d0(); };
D_803118f4::D_803118f4(Character *o, const V4 *p) : Activity(o, 6) {
    o->state30c.b4 = 1;
    f1 = 1;
    f2 = 1;
    o->steer.x = p->x;
    o->steer.y = p->y;
    o->steer.z = p->z;
    o->steer.w = p->w;
    o->flags308.b2 = 1;
    if (o->anim.clip_id != 0x14 && o->anim.clip_id != 0x15) {
        int a;
        Character_FaceSteerPoint(o);
        a = 0x184;
        while (a == 0x184) {
            a = Rng_int((Rnd *)&sda_m6630, 1) + 0x14;
            if (!HASANIM(o, a)) a = 0x184;
        }
        loop4(o, a, o->health.stats->locomotion_speed);
        x10 = 0;
        x11 = 0;
    }
}
void use_d(Character *o, const V4 *p) { new D_803118f4(o, p); }
