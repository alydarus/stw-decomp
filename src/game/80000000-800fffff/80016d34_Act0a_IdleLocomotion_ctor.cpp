/* 80016d34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Act0a_IdleLocomotionFP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803118cc of Act0a_IdleLocomotion (80017038, 8001715c), id 0xa. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void Play(Character *o, int anim, float start_t, int ahead) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = anim;
    o->anim.time = start_t;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + ahead;
    float end = 0.05f * (float)o->anim.loop_end_frame;
    o->anim.loop_length = end - o->anim.loop_start;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
/* the state is read again here in the original (lwz 0x1ac at 0x80016f68): a const-pointer accessor */
static inline bool moving(const Character *o) { return o->anim.clip_id != 0; }
struct Act0a_IdleLocomotion : Activity { Act0a_IdleLocomotion(Character *o); virtual ~Act0a_IdleLocomotion(); };
Act0a_IdleLocomotion::Act0a_IdleLocomotion(Character *o) : Activity(o, 10) {
    o->state30c.b5 = 1;
    f1 = 1;
    f2 = 1;
    o->flags236.b5 = 1;
    if (!o->flags308.b1) {
        if (o->anim.clip_id == 0x14 || o->anim.clip_id == 0x15) {
            o->flags308.b1 = 1;
            if (o->anim.flags.b0) Play(o, 0, 0.0f, 2);
            else Play(o, 0x19, 0.51f, 4);
        } else if (moving(o)) {
            Play(o, 0, 0.0f, 2);
        }
    }
}
void use_d(Character *o) { new Act0a_IdleLocomotion(o); }
