/* 800b195c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ArrowOnGround_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef struct Skeleton { char p[0xc]; AnimClip *anim_data[1]; } Skeleton;
typedef struct O { ActivityData base; char p10[0x18 - 0x10]; Bits8 flags18; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Character_FinishDeath(Character *);
static inline void setState(Character *a, int s, float d, float e, int loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = d;
    a->anim.speed = e;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        float t;
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        t = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = t - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void AnimEnded__22Activity_ArrowOnGroundFv(O *o) {
    Character *a = o->base.owner;
    u8 ok = 0;
    if (a->flags23a.b1 && !a->flags233.b3) ok = 1;
    if (ok) {
        switch (a->anim.clip_id) {
        case 0xb5:
            setState(a, 0xb5, a->anim.skeleton->anim_data[a->anim.clip_id]->length - 0.001f, 0.0f, 0);
            break;
        case 0xb4:
            setState(a, 0xb4, a->anim.skeleton->anim_data[a->anim.clip_id]->length - 0.001f, 0.0f, 0);
            break;
        }
        Character_FinishDeath(o->base.owner);
    } else {
        switch (a->anim.clip_id) {
        case 0xb5:
            setState(a, 0xa8, 0.0f, 1.0f, 1);
            o->flags18.b0 = 1;
            break;
        case 0xb4:
            setState(a, 0xa1, 0.0f, 1.0f, 1);
            o->flags18.b0 = 1;
            break;
        case 0xa8:
        case 0xa1:
            setState(a, 0x1a, 0.0f, 1.0f, 1);
            o->base.flags.byte.hi.b2 = 1;
            o->base.flags.byte.hi.b1 = 1;
            break;
        case 0x1a:
            a->anim.time = 0.0f;
            a->anim.frame = 0;
            MatrixBlock_StartClip(&a->anim, &a->anim);
            break;
        }
    }
    o->base.owner->flags234.b0 = 0;
}
