/* Activity_803316E8_start_anim @ 801de530  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void PowerMeter_lock_and_clear(void *);
void Activity_803316E8_start_anim(AIActivity *p) {
    AIChar *q;
    s32 base;
    s32 one = 1;
    s32 zero = 0;
    p->owner->flags5d0.b3 = one;
    p->owner->health.flags42.b1 = zero;
    p->owner->state30c.b1 = one;
    q = p->owner;
    if (q->anim_flags.b0 != 0) ActorAnimView_CaptureBlendPose(q->anim);
    q->anim_id = 0x46;
    q->anim_time = 0.0f;
    q->anim_rate = 1.0f;
    q->anim_frame = (s32)(q->anim_time / 0.05f);
    q->anim_flags.b0 = 1;
    q->anim_time_prev = q->anim_time;
    base = q->anim_frame;
    q->anim_frame_end = base + 2;
    q->anim_frame_err = (f32)(0.05f * (f32)q->anim_frame_end) - q->anim_time_prev;
    MatrixBlock_StartClip(q->anim, q->anim);
    PowerMeter_lock_and_clear(p->owner->power);
}
