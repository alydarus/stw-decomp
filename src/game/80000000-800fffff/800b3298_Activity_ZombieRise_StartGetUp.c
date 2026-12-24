/* 800b3298 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StartGetUp__19Activity_ZombieRiseFUc */
/* Field names: clip_a0: entry 0xa0 of the list of clips at +0xc of the skeleton */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[8]; float x8; } P28;
typedef struct Skeleton { char p[0x28c]; P28 *clip_a0; } Skeleton;
extern void ActorAnimView_CaptureBlendPose(char *);
extern void MatrixBlock_StartClip(char *, char *);
static inline void setA(Character *a, int id, float len, float sp, u8 loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose((char *)&a->anim);
    a->anim.clip_id = id;
    a->anim.time = len;
    a->anim.speed = sp;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        float t;
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        t = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = t - a->anim.loop_start;
    }
    MatrixBlock_StartClip((char *)&a->anim, (char *)&a->anim);
}
void StartGetUp__19Activity_ZombieRiseFUc(ActivityData *o, u8 flag) {
    Character *a;
    o->owner->state30c.b5 = 1;
    if (flag) {
        a = o->owner;
        if (a->anim.clip_id == 0xa0) {
            setA(a, 0xa1, 0.0f, 1.0f, 1);
        } else {
            setA(a, 0xa1, 0.0f, 1.0f, 0);
        }
        o->flags.half.f1 = 0;
    } else {
        float len;
        o->flags.half.f1 = 1;
        a = o->owner;
        len = a->anim.skeleton->clip_a0->x8 - 0.1f;
        setA(a, 0xa0, len, 0.0f, 0);
        o->owner->flags234.b1 = 1;
    }
}
