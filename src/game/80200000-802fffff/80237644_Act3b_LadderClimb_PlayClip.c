/* 80237644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_PlayClip */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 LadderClips_IsAttack(ActivityData *, int);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void Act3b_LadderClimb_PlayClip(ActivityData *o, int a, int b, float f) {
    float k = 1.0f;
    Character *e;
    if (LadderClips_IsAttack(o, a)) {
        if (o->owner->char_type == 0) k = 1.2f;
        else k = 0.8f;
    }
    e = o->owner;
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = a;
    e->anim.time = f;
    e->anim.speed = k;
    e->anim.frame = e->anim.time / 0.05f;
    if (b != 0) {
        e->anim.flags.b0 = 1;
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + b;
        {
            float d = 0.05f * e->anim.loop_end_frame;
            e->anim.loop_length = d - e->anim.loop_start;
        }
    } else {
        e->anim.flags.b0 = 0;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
