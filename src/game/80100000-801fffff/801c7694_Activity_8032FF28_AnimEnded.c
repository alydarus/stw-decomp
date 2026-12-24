/* Activity_8032FF28_AnimEnded @ 801c7694  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
typedef struct Act65 { Bits8 x0; u8 x1[3]; Character *owner; u8 x8[0x29 - 8]; u8 x29; } Act65;
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void Activity_8032FF28_AnimEnded(Act65 *p) {
    Character *q;
    s32 base;
    if (p->x29 != 0) {
        p->x0.b2 = 1;
        p->x0.b1 = 1;
    }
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
}
