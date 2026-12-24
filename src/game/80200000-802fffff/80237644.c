/* 80237644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237644 */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 fn_80239728(ActivityData *, int);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void fn_80237644(ActivityData *o, int a, int b, float f) {
    float k = 1.0f;
    Character *e;
    if (fn_80239728(o, a)) {
        if (((Character *)((void *)o->owner))->char_type == 0) k = 1.2f;
        else k = 0.8f;
    }
    e = (Character *)((void *)o->owner);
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
