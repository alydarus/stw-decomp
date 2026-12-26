/* 801eb17c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actab_Ladon171_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef float f32;
typedef unsigned char u8;
extern const f32 sda2_m4978, sda2_m4928;
extern const f32 sda2_m4908 = 0.05f;
extern int sda_m6630;
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
int Rng_int(int *, int);
static inline void setState(Character *p, int s) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = sda2_m4978;
    p->anim.speed = sda2_m4928;
    p->anim.frame = (int)(p->anim.time / sda2_m4908);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 2;
    { f32 e = sda2_m4908 * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
static inline void _blk0(ActivityData * o) {

        setState(o->owner, 0xb);
}
void AnimEnded__14Actab_Ladon171Fv(ActivityData *o, f32 v) {
    Character *p = o->owner;
    if (p->anim.clip_id == 0x80) {
        p->gravity.x = sda2_m4978;
        p->gravity.y = sda2_m4978;
        p->gravity.z = sda2_m4978;
        p->gravity.w = v;
        o->owner->flags233.b6 = 1;
        o->owner->flags233.b7 = 0;
        _blk0(o);
        o->owner->flags239.b6 = 0;
        o->flags.half.f2 = 1;
        o->flags.half.f1 = 1;
    } else if (p->anim.clip_id == 0x19) {
        setState(p, 0xb);
    } else if (p->anim.clip_id == 0xb) {
        p->anim.time = sda2_m4978;
        p->anim.frame = 0;
        MatrixBlock_StartClip(&p->anim, &p->anim);
    } else {
        int r = Rng_int(&sda_m6630, 4); int s = 0x15;
        if (r == 1) s = 0x14;
        setState(o->owner, s);
    }
}
