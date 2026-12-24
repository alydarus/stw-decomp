/* 800a6504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__19Act5d_AxeThrowReadyFP9Character */
//CPP
#include "include/shared/character.h"
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void loop(Character *o, int st) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}

struct Act5d_AxeThrowReady : Activity {
    virtual void Update(); virtual void AnimEnded();
    Act5d_AxeThrowReady(Character *o);
};
Act5d_AxeThrowReady::Act5d_AxeThrowReady(Character *o) : Activity(o, 0x5d) {
    o->state30c.b5 = 1;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    if (o->anim.clip_id != 0x1a || o->anim.clip_id != 0x1b) loop(o, 0x1a);
}
