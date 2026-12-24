/* Activity_803316D4_AnimEnded @ 801df990  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void CombatActivity_SetState8(AIActivity *);
void Activity_803316D4_AnimEnded(AIActivity *p) {
    AIChar *q;
    s32 base;
    switch (p->owner->anim_id) {
    case 0x49:
    case 0x4A:
        p->flags.b2 = 1;
        p->flags.b1 = 1;
        CombatActivity_SetState8(p);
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
        break;
    }
}
