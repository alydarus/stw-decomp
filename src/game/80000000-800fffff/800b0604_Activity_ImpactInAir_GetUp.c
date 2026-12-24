/* 800b0604 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_GetUp */
/* Field names: first_motion, stage as in 800af5b0 */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct K { char p[8]; float duration; } K;
typedef struct Skeleton { char p[0xc]; K *k[1]; } Skeleton;
typedef struct O { ActivityData base; int first_motion; int stage; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            float d = 0.05f * (float)a->anim.loop_end_frame;
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void Activity_ImpactInAir_GetUp(O *o, u8 c) {
    o->base.owner->flags236.b2 = 1;
    o->base.owner->flags236.b5 = 0;
    if (o->stage == 1 && o->base.owner->char_type == 7) {
        Character *a = o->base.owner;
        play(a, o->first_motion + 6, 0.0f, 1.0f, 1);
    } else {
        float r = 1.0f;
        if (c) r = 2.0f;
        play(o->base.owner, o->first_motion + 4, 0.0f, r, 1);
    }
    o->stage = 3;
}
