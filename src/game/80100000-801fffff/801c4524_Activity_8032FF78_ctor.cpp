/* 801c4524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_8032FF78FP9CharacterPv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Activity_8032FF78 : Activity {
    void *x10;
    virtual void d0();
    Activity_8032FF78(Character *o, void *x);
};
Activity_8032FF78::Activity_8032FF78(Character *o, void *x) : Activity(o, 0x62) {
    o->state30c.b1 = 1;
    x10 = x;
    ((BF *)this)->f6 = 0;
    ((BF *)this)->f5 = 0;
    if (o->anim.clip_id != 0xdd) {
        if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
        o->anim.clip_id = 0xdd;
        o->anim.time = 0.0f;
        o->anim.speed = 1.0f;
        o->anim.frame = (int)(o->anim.time / 0.05f);
        o->anim.flags.b0 = 1;
        o->anim.loop_start = o->anim.time;
        o->anim.loop_end_frame = o->anim.frame + 2;
        { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
        MatrixBlock_StartClip(&o->anim, &o->anim);
    }
}
