/* 800b0604 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_GetUp */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct K { char p[8]; float duration; } K;
typedef struct T { char p[0xc]; K *k[1]; } T;
typedef struct A {
    char p[0xc4];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    T *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    float anim_time;
    float anim_rate;
    float anim_loop_start;
    float anim_loop_duration;
    int anim_loop_end_frame;
    int anim_id;
    struct F8 anim_flags;
    char p1b1[0x236 - 0x1b1];
    struct F8 flags236;
} A;
typedef struct O { char p[4]; A *owner; char p8[8]; int x10; int x14; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
static inline void play(A *a, int s, float t, float r, u8 loop) {
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + 2;
        {
            float d = 0.05f * (float)a->anim_loop_end_frame;
            a->anim_loop_duration = d - a->anim_loop_start;
        }
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
void Activity_ImpactInAir_GetUp(O *o, u8 c) {
    o->owner->flags236.a2 = 1;
    o->owner->flags236.a5 = 0;
    if (o->x14 == 1 && o->owner->char_type == 7) {
        A *a = o->owner;
        play(a, o->x10 + 6, 0.0f, 1.0f, 1);
    } else {
        float r = 1.0f;
        if (c) r = 2.0f;
        play(o->owner, o->x10 + 4, 0.0f, r, 1);
    }
    o->x14 = 3;
}
