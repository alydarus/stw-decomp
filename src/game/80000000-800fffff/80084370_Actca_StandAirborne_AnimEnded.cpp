/* 80084370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actca_StandAirborne_AnimEnded */
/* Character fields from character_generated.h; hang_time as in 800431b0. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


typedef unsigned char u8;
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
/* same inline as in 80082658 */
static inline f32 FrameTime(int frame) { return 0.05f * (f32)frame; }
static inline void Play(Character *a, int motion, int loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = motion;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = FrameTime(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
extern "C" void AnimEnded__19Actca_StandAirborneFv(Activity *p) { Play(p->owner, 0, 0); }
