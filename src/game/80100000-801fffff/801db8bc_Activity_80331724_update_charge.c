/* Activity_80331724_update_charge @ 801db8bc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* Sweep wind-up: the strike (clip 0x45, ATTACK_SWEEP_TYPE2_STRIKE) starts when the button bit in the player's progress is
 * let go or after 4 seconds. */
typedef struct SweepAct { AIBits x0; u8 x1[3]; AIChar *owner; u8 x8[0x70 - 8]; f32 held_time; } SweepAct;
typedef struct Clock { f32 now, step; } Clock;
extern Clock D_80360434[];
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void Activity_80331724_set_goal_ahead(SweepAct *);
void fn_800a0af8(AIHealth *, AIChar *);
void CombatActivity_SetState2(SweepAct *);
void Activity_80331724_update_charge(SweepAct *p) {
    AIChar *q;
    s32 base;
    Clock *clock = D_80360434;
    p->held_time = p->held_time + clock->step;
    if (((AIBits *)p->owner->progress)->b6 == 0 || p->held_time > 4.0f) {
        Activity_80331724_set_goal_ahead(p);
        q = p->owner;
        fn_800a0af8(&q->health, q);
        CombatActivity_SetState2(p);
        q = p->owner;
        if (q->anim_flags.b0 != 0) ActorAnimView_CaptureBlendPose(q->anim);
        q->anim_id = 0x45;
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
}
