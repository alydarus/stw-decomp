/* 801c5880 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act63_PowerballVolley_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct O { ActivityData base; char p10[0x30 - 0x10]; float interval; char p34[4]; int state; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);

static inline void play(Character *a, int id) {
    float t;
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = id;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.flags.b0 = 1;
    a->anim.loop_start = a->anim.time;
    a->anim.loop_end_frame = a->anim.frame + 2;
    t = 0.05f * a->anim.loop_end_frame;
    a->anim.loop_length = t - a->anim.loop_start;
    MatrixBlock_StartClip(&a->anim, &a->anim);
}

void AnimEnded__21Act63_PowerballVolleyFv(O *o) {
    switch (o->state) {
    case 0:
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
        play(o->base.owner, 0);
        break;
    case 1:
        play(o->base.owner, 0x3c);
        o->state = 2;
        o->interval = 0.3333f;
        break;
    case 2:
    case 3:
    case 4:
        o->base.owner->state30c.b0 = 1;
        play(o->base.owner, 0xca);
        o->state = 5;
        break;
    case 5:
        play(o->base.owner, 0xcc);
        o->base.owner->flags234.b0 = 0;
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
        break;
    }
}
