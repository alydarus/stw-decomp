/* 801dbfe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331724_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0x44]; u8 phys_enabled; char p45[0xbc - 0x45]; F8 *progress; char pc0[0xe0 - 0xc0]; char anim[0x194 - 0xe0];
    int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; F8 f1b0; } E;
typedef struct { void *p0[0x548 / 4]; void *x548; } T;
typedef struct S { u16 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, n : 4, rest : 6; char p2[2]; E *owner; char p8[0x18 - 8]; T *x18; } S;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void CombatActivity_SetState1(S *);
extern void CombatActivity_SetState2(S *);
extern void CombatActivity_SetState8(S *);
extern void CombatManager_PostAttacked(void *, E *);
extern void Activity_80331724_set_goal_ahead(S *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, u8 loop) {
    if (e->f1b0.a0) ActorAnimView_CaptureBlendPose(e->anim);
    e->anim_id = id;
    e->anim_time = 0.0f;
    e->anim_rate = 1.0f;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->anim_time_prev = e->anim_time;
        e->anim_frame_end = e->anim_frame + 2;
        e->anim_frame_err = f2t(e->anim_frame_end) - e->anim_time_prev;
    }
    MatrixBlock_StartClip(e->anim, e->anim);
}
static inline void restart(E *e) {
    e->anim_time = 0.0f;
    e->anim_frame = 0;
    MatrixBlock_StartClip(e->anim, e->anim);
}
void Activity_80331724_AnimEnded(S *s) {
    E *e = s->owner;
    switch (e->anim_id) {
    case 0x75:
        setanim(e, 0x1a, 1);
        s->a2 = 1;
        s->a1 = 1;
        s->n = 8;
        s->owner->phys_enabled = 1;
        restart(s->owner);
        break;
    case 0x1a:
        restart(e);
        break;
    case 0x42:
        if (e->progress->a6) {
            CombatActivity_SetState1(s);
            setanim(s->owner, 0x43, 1);
        } else {
            if (s->x18 && s->x18->x548) CombatManager_PostAttacked(s->x18->x548, e);
            Activity_80331724_set_goal_ahead(s);
            CombatActivity_SetState2(s);
            setanim(s->owner, 0x45, 1);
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
        s->a2 = 1;
        s->a1 = 1;
        CombatActivity_SetState8(s);
        break;
    }
}
