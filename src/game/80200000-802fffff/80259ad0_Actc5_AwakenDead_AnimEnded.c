/* 80259ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc5_AwakenDead_AnimEnded */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x3a - 0x10]; u8 x3a; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
static inline void start(Character *a, int s) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = 1;
    a->anim.loop_start = a->anim.time;
    a->anim.loop_end_frame = a->anim.frame + 2;
    {
        float d = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = d - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void Actc5_AwakenDead_AnimEnded(O *o) {
    if (o->x3a == 0) {
        start(o->base.owner, 0xc9);
    } else {
        start(o->base.owner, 0x1a);
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
    }
}
