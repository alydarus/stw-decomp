/* Activity_GetUp_PlayGetUp @ 800b2230  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: no `f32 dd[4]` buffer cast to V3,
   literals instead of extern sda2 constants, named set_anim inline.
   Picks the get-up animation from the root bone's up axis (face up / face down), with a char-type-0x15 variant.
   Evidence (grey): the DOL stores x/y/z to 8/0xc/0x10(r1) and never reloads them = address-taken local
   (`V3 up; V3 *v = &up;`); the column is read y, z, x into locals first (direct stores: differs, 1 test). */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct Mtx44 { f32 m[4][4]; } Mtx44;
/* 8007b3ec reads playback+0xb8; 800abb4c/68 read +0xcc/+0xd0.
   The 0xa8-byte animation player is the prefix of this playback state. */
typedef struct Playback {
    char player[0xa8];
    void *skeleton;
    Mtx44 *bone_matrices;
    char pb0[4];
    int start_frame;
    f32 anim_start;
    f32 anim_speed;
    f32 anim_pos;
    f32 anim_frac;
    int next_frame;
    int anim_id;
    B8 flags;
} Playback;
typedef struct Ch {
    char p0[0xc4];
    int char_type;
    char pc8[0xe0 - 0xc8];
    Playback playback;
} Ch;
typedef struct Fall {
    B8 f0;
    Ch *owner;
} Fall;

void ActorAnimView_CaptureBlendPose(Playback *t);
void MatrixBlock_StartClip(Playback *t, Playback *from);

static inline void set_anim(Ch *c, int id)
{
    f32 next_time;
    if (c->playback.flags.b0) ActorAnimView_CaptureBlendPose(&c->playback);
    c->playback.anim_id = id;
    c->playback.anim_start = 0.0f;
    c->playback.anim_speed = 1.0f;
    c->playback.start_frame = (int)(c->playback.anim_start / 0.05f);
    c->playback.flags.b0 = 1;
    c->playback.anim_pos = c->playback.anim_start;
    c->playback.next_frame = c->playback.start_frame + 2;
    next_time = 0.05f * (f32)c->playback.next_frame;
    c->playback.anim_frac = next_time - c->playback.anim_pos;
    MatrixBlock_StartClip(&c->playback, &c->playback);
}

void Activity_GetUp_PlayGetUp(Fall *f)
{
    Ch *c = f->owner;
    u8 face_up;
    V3 up;
    V3 *v = &up;
    {
        f32 y = c->playback.bone_matrices->m[1][2];
        f32 z = c->playback.bone_matrices->m[2][2];
        f32 x = c->playback.bone_matrices->m[0][2];
        v->x = x;
        v->y = y;
        v->z = z;
    }
    if (v->y > 0.0f) face_up = 1;
    else face_up = 0;
    if (c->char_type == 0x15) {
        if (c->playback.anim_id == 0xcb || c->playback.anim_id == 0xca) return;
        if (face_up) set_anim(c, 0xcb);
        else set_anim(c, 0xca);
    } else {
        if (face_up) set_anim(c, 0xa1);
        else set_anim(c, 0xa8);
    }
}
