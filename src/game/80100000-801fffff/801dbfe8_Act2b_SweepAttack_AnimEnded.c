/* 801dbfe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2b_SweepAttack_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct S { ActivityData base; char p10[0x18 - 0x10]; Character *target; } S;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void CombatActivity_SetState1(S *);
extern void CombatActivity_SetState2(S *);
extern void CombatActivity_SetState8(S *);
extern void CombatManager_PostAttacked(void *, Character *);
extern void Act2b_SweepAttack_set_goal_ahead(S *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, u8 loop) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = 0.0f;
    e->anim.speed = 1.0f;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = f2t(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
static inline void restart(Character *e) {
    e->anim.time = 0.0f;
    e->anim.frame = 0;
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
void AnimEnded__17Act2b_SweepAttackFv(S *s) {
    Character *e = s->base.owner;
    switch (e->anim.clip_id) {
    case 0x75:
        setanim(e, 0x1a, 1);
        s->base.flags.half.f2 = 1;
        s->base.flags.half.f1 = 1;
        s->base.flags.half.f6 = 8;
        s->base.owner->gravity_enabled = 1;
        restart(s->base.owner);
        break;
    case 0x1a:
        restart(e);
        break;
    case 0x42:
        if (((Bits8 *)e->progress)->b6) {
            CombatActivity_SetState1(s);
            setanim(s->base.owner, 0x43, 1);
        } else {
            if (s->target && ((void *)s->target->combat_mgr)) CombatManager_PostAttacked(((void *)s->target->combat_mgr), e);
            Act2b_SweepAttack_set_goal_ahead(s);
            CombatActivity_SetState2(s);
            setanim(s->base.owner, 0x45, 1);
        }
        break;
    case 0x43:
        setanim(e, 0x44, 1);
        break;
    case 0x44:
        restart(e);
        break;
    case 0x45:
        setanim(e, 0x1a, 0);
        s->base.flags.half.f2 = 1;
        s->base.flags.half.f1 = 1;
        CombatActivity_SetState8(s);
        break;
    }
}
