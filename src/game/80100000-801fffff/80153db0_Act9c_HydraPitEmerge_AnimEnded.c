/* Act9c_HydraPitEmerge_AnimEnded @ 80153db0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void AnimEnded__20Act9c_HydraPitEmergeFv(ActivityData *p) {
    Character *q = p->owner;
    s32 base;
    if (q->anim.flags.b0 != 0) ActorAnimView_CaptureBlendPose((u8 *)&q->anim);
    q->anim.clip_id = 0xE6;
    q->anim.time = 0.0f;
    q->anim.speed = 1.0f;
    q->anim.frame = (s32)(q->anim.time / 0.05f);
    q->anim.flags.b0 = 1;
    q->anim.loop_start = q->anim.time;
    base = q->anim.frame;
    q->anim.loop_end_frame = base + 5;
    q->anim.loop_length = (f32)(0.05f * (f32)q->anim.loop_end_frame) - q->anim.loop_start;
    MatrixBlock_StartClip((u8 *)&q->anim, (u8 *)&q->anim);
    p->flags.half.f2 = 1;
    p->flags.half.f1 = 1;
}
