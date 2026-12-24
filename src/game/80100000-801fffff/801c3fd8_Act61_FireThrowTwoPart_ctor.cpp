/* 801c3fd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__22Act61_FireThrowTwoPartFP9CharacterP6Entity */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Entity;
struct Act61_FireThrowTwoPart : Activity {
    Entity *x10;
    virtual void d0();
    Act61_FireThrowTwoPart(Character *o, Entity *x);
};
Act61_FireThrowTwoPart::Act61_FireThrowTwoPart(Character *o, Entity *x) : Activity(o, 0x61) {
    o->state30c.b5 = 1;
    ((BF *)this)->f6 = 0;
    ((BF *)this)->f5 = 0;
    x10 = x;
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = 0xde;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
