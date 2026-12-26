/* 800a73f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5f_AxeThrowRelease_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
extern "C" void Character_SetHeldMissile(Character *, int);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
static inline void Play(Character *u, int anim, f32 speed, bool loop) {
    if (u->anim.flags.b0) ActorAnimView_CaptureBlendPose(&u->anim);
    u->anim.clip_id = anim;
    u->anim.time = 0.0f;
    u->anim.speed = speed;
    u->anim.frame = (int)(u->anim.time / 0.05f);
    u->anim.flags.b0 = loop;
    if (loop) {
        u->anim.loop_start = u->anim.time;
        u->anim.loop_end_frame = u->anim.frame + 2;
        u->anim.loop_length = FrameTime(u->anim.loop_end_frame) - u->anim.loop_start;
    }
    MatrixBlock_StartClip(&u->anim, &u->anim);
}
extern "C" void AnimEnded__21Act5f_AxeThrowReleaseFv(ActivityData *o) {
    if (o->owner->anim.clip_id == 221) {
        Character_SetHeldMissile(o->owner, 2);
        o->flags.half.f1 = 1;
        o->flags.half.f2 = 1;
    }
    Play(o->owner, 26, 1.0f, true);
}
