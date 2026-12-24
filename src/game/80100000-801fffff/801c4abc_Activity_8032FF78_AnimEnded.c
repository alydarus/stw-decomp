/* Activity_8032FF78_AnimEnded @ 801c4abc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void Activity_8032FF78_AnimEnded(AIActivity *p) {
    AIChar *q;
    s32 base;
    if (p->owner->anim_id == 0xDD) {
        p->flags.b1 = 1;
        p->flags.b2 = 1;
    }
    q = p->owner;
    if (q->anim_flags.b0 != 0) ActorAnimView_CaptureBlendPose(q->anim);
    q->anim_id = 0x1A;
    q->anim_time = 0.0f;
    q->anim_rate = 1.0f;
    q->anim_frame = (s32)(q->anim_time / 0.05f);
    q->anim_flags.b0 = 1;
    q->anim_time_prev = q->anim_time;
    base = q->anim_frame;
    q->anim_frame_end = base + 2;
    q->anim_frame_err = (f32)(0.05f * (f32)q->anim_frame_end) - q->anim_time_prev;
    MatrixBlock_StartClip(q->anim, q->anim);
}
