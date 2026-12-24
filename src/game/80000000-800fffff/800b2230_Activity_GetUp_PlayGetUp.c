/* Activity_GetUp_PlayGetUp @ 800b2230  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: no `f32 dd[4]` buffer cast to V3,
   literals instead of extern sda2 constants, named set_anim inline.
   Picks the get-up animation from the root bone's up axis (face up / face down), with a char-type-0x15 variant.
   Evidence (grey): the DOL stores x/y/z to 8/0xc/0x10(r1) and never reloads them = address-taken local
   (`V3 up; V3 *v = &up;`); the column is read y, z, x into locals first (direct stores: differs, 1 test). */
#include "match/ctx.h"
#include "include/shared/character.h"

/* 8007b3ec reads playback+0xb8; 800abb4c/68 read +0xcc/+0xd0.
   The 0xa8-byte animation player is the prefix of this playback state. */

void ActorAnimView_CaptureBlendPose(AnimPlayer *t);
void MatrixBlock_StartClip(AnimPlayer *t, AnimPlayer *from);

static inline void set_anim(Character *c, int id)
{
    f32 next_time;
    if (c->anim.flags.b0) ActorAnimView_CaptureBlendPose(&c->anim);
    c->anim.clip_id = id;
    c->anim.time = 0.0f;
    c->anim.speed = 1.0f;
    c->anim.frame = (int)(c->anim.time / 0.05f);
    c->anim.flags.b0 = 1;
    c->anim.loop_start = c->anim.time;
    c->anim.loop_end_frame = c->anim.frame + 2;
    next_time = 0.05f * (f32)c->anim.loop_end_frame;
    c->anim.loop_length = next_time - c->anim.loop_start;
    MatrixBlock_StartClip(&c->anim, &c->anim);
}

void Activity_GetUp_PlayGetUp(ActivityData *f)
{
    Character *c = f->owner;
    u8 face_up;
    V3 up;
    V3 *v = &up;
    {
        f32 y = c->anim.bone_matrices->m[1][2];
        f32 z = c->anim.bone_matrices->m[2][2];
        f32 x = c->anim.bone_matrices->m[0][2];
        v->x = x;
        v->y = y;
        v->z = z;
    }
    if (v->y > 0.0f) face_up = 1;
    else face_up = 0;
    if (c->char_type == 0x15) {
        if (c->anim.clip_id == 0xcb || c->anim.clip_id == 0xca) return;
        if (face_up) set_anim(c, 0xcb);
        else set_anim(c, 0xca);
    } else {
        if (face_up) set_anim(c, 0xa1);
        else set_anim(c, 0xa8);
    }
}
