/* Act2d_SSSweepSequence_AnimEnded @ 801df990  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void CombatActivity_SetState8(ActivityData *);
void AnimEnded__21Act2d_SSSweepSequenceFv(ActivityData *p) {
    Character *q;
    s32 base;
    switch (p->owner->anim.clip_id) {
    case 0x49:
    case 0x4A:
        p->flags.half.f2 = 1;
        p->flags.half.f1 = 1;
        CombatActivity_SetState8(p);
        q = p->owner;
        if (q->anim.flags.b0 != 0) ActorAnimView_CaptureBlendPose((u8 *)&q->anim);
        q->anim.clip_id = 0x1A;
        q->anim.time = 0.0f;
        q->anim.speed = 1.0f;
        q->anim.frame = (s32)(q->anim.time / 0.05f);
        q->anim.flags.b0 = 1;
        q->anim.loop_start = q->anim.time;
        base = q->anim.frame;
        q->anim.loop_end_frame = base + 2;
        q->anim.loop_length = (f32)(0.05f * (f32)q->anim.loop_end_frame) - q->anim.loop_start;
        MatrixBlock_StartClip((u8 *)&q->anim, (u8 *)&q->anim);
        break;
    }
}
