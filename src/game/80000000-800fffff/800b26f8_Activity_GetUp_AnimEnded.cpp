/* 800b26f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__14Activity_GetUpFv */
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
struct Activity_GetUp : Activity {    /* vtable 0x8031C104 */
    virtual ~Activity_GetUp();
    virtual void AnimEnded();
};
void Activity_GetUp::AnimEnded() {
    if (owner->anim.clip_id != 230) {
        ((CharacterFns *)owner)->Play(230, 1.0f, true);
        byte().hi.b1 = 1;
        byte().hi.b2 = 1;
        owner->flags236.b5 = 0;
    } else {
        ((CharacterFns *)owner)->RestartAnim();
    }
}
