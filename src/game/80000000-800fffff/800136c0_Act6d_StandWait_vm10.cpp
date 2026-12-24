/* 800136c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__15Act6d_StandWaitFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void Play(int id, f32 speed, bool loop) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = 0.0f;
        anim.speed = speed;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = loop;
        if (loop) {
            anim.loop_start = anim.time;
            anim.loop_end_frame = anim.frame + 2;
            anim.loop_length = FrameTime(anim.loop_end_frame) - anim.loop_start;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Act6d_StandWait : Activity {
    int x10;
    virtual ~Act6d_StandWait();
    void AnimEnded();
};
void Act6d_StandWait::AnimEnded() {
    if (x10 < 0) {
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        ((CharacterFns *)owner)->Play(0, 1.0f, true);
    } else {
        ((CharacterFns *)owner)->RestartAnim();
    }
}
