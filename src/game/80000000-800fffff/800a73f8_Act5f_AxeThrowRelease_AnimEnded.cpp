/* 800a73f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5f_AxeThrowRelease_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0xe0]; char anim[0xb4]; int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_loop_start; f32 anim_loop_duration; int anim_loop_end_frame; int anim_id; Bits anim_flags; };
struct O { Bits x0; char p1[3]; Unit *x4; };
extern "C" void Character_SetHeldMissile(Unit *, int);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
static inline void Play(Unit *u, int anim, f32 speed, bool loop) {
    if (u->anim_flags.b7) ActorAnimView_CaptureBlendPose(u->anim);
    u->anim_id = anim;
    u->anim_time = 0.0f;
    u->anim_rate = speed;
    u->anim_frame = (int)(u->anim_time / 0.05f);
    u->anim_flags.b7 = loop;
    if (loop) {
        u->anim_loop_start = u->anim_time;
        u->anim_loop_end_frame = u->anim_frame + 2;
        u->anim_loop_duration = FrameTime(u->anim_loop_end_frame) - u->anim_loop_start;
    }
    MatrixBlock_StartClip(u->anim, u->anim);
}
extern "C" void Act5f_AxeThrowRelease_AnimEnded(O *o) {
    if (o->x4->anim_id == 221) {
        Character_SetHeldMissile(o->x4, 2);
        o->x0.b6 = 1;
        o->x0.b5 = 1;
    }
    Play(o->x4, 26, 1.0f, true);
}
