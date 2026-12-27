/* 801de12c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2c_SSSweepAttack_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void CombatActivity_SetState8(ActivityData *);
static inline void setanim(Character *a, int id) {
    int k;
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = id;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = 1;
    a->anim.loop_start = a->anim.time;
    k = a->anim.frame;
    a->anim.loop_end_frame = k + 2;
    {
        float d = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = d - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void AnimEnded__19Act2c_SSSweepAttackFv(ActivityData *o) {
    Character *a = o->owner;
    switch (a->anim.clip_id) {
    case 0x75:
        setanim(a, 0x1a);
        o->flags.half.f2 = 1;
        o->flags.half.f1 = 1;
        o->flags.half.f6 = 8;
        o->owner->gravity_enabled = 1;
        {
            Character *b = o->owner;
            b->anim.time = 0.0f;
            b->anim.frame = 0;
            MatrixBlock_StartClip(&b->anim, &b->anim);
        }
        break;
    case 0x1a:
        a->anim.time = 0.0f;
        a->anim.frame = 0;
        MatrixBlock_StartClip(&a->anim, &a->anim);
        break;
    case 0x48:
        setanim(a, 0x1a);
        o->flags.half.f2 = 1;
        o->flags.half.f1 = 1;
        CombatActivity_SetState8(o);
        break;
    }
}
