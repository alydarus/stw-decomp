/* Act2b_SweepAttack_update_charge @ 801db8bc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* Sweep wind-up: the strike (clip 0x45, ATTACK_SWEEP_TYPE2_STRIKE) starts when the button bit in the player's progress is
 * let go or after 4 seconds. */
typedef struct Act2b_SweepAttack { Bits8 x0; u8 x1[3]; Character *owner; u8 x8[0x70 - 8]; f32 held_time; } Act2b_SweepAttack;
typedef struct Clock { f32 now, step; } Clock;
extern Clock D_80360434[];
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void Act2b_SweepAttack_set_goal_ahead(Act2b_SweepAttack *);
void Tactics_NotifyAttack(Health *, Character *);
void CombatActivity_SetState2(Act2b_SweepAttack *);
void Act2b_SweepAttack_update_charge(Act2b_SweepAttack *p) {
    Character *q;
    s32 base;
    Clock *clock = D_80360434;
    p->held_time = p->held_time + clock->step;
    if (((Bits8 *)((void *)p->owner->progress))->b6 == 0 || p->held_time > 4.0f) {
        Act2b_SweepAttack_set_goal_ahead(p);
        q = p->owner;
        Tactics_NotifyAttack(&q->health, q);
        CombatActivity_SetState2(p);
        q = p->owner;
        if (q->anim.flags.b0 != 0) ActorAnimView_CaptureBlendPose((u8 *)&q->anim);
        q->anim.clip_id = 0x45;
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
}
