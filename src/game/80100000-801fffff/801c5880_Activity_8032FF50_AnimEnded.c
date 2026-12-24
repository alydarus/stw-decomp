/* 801c5880 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF50_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct A { char p0[0xe0]; char anim[0x194 - 0xe0]; int anim_frame; float anim_time, anim_rate, anim_time_prev, anim_frame_err; int anim_frame_end; int anim_id; B8 anim_flags; char p1b1[0x234 - 0x1b1]; B8 flags234; char p235[0x30c - 0x235]; B8 state30c; } A;
typedef struct O { B8 x0; char p1[3]; A *owner; char p8[0x30 - 8]; float x30; char p34[4]; int x38; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);

static inline void play(A *a, int id) {
    float t;
    if (a->anim_flags.b0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = id;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = a->anim_time / 0.05f;
    a->anim_flags.b0 = 1;
    a->anim_time_prev = a->anim_time;
    a->anim_frame_end = a->anim_frame + 2;
    t = 0.05f * a->anim_frame_end;
    a->anim_frame_err = t - a->anim_time_prev;
    MatrixBlock_StartClip(a->anim, a->anim);
}

void Activity_8032FF50_AnimEnded(O *o) {
    switch (o->x38) {
    case 0:
        o->x0.b2 = 1;
        o->x0.b1 = 1;
        play(o->owner, 0);
        break;
    case 1:
        play(o->owner, 0x3c);
        o->x38 = 2;
        o->x30 = 0.3333f;
        break;
    case 2:
    case 3:
    case 4:
        o->owner->state30c.b0 = 1;
        play(o->owner, 0xca);
        o->x38 = 5;
        break;
    case 5:
        play(o->owner, 0xcc);
        o->owner->flags234.b0 = 0;
        o->x0.b2 = 1;
        o->x0.b1 = 1;
        break;
    }
}
