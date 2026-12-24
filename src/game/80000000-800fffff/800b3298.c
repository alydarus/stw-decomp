/* 800b3298 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b3298 */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[8]; float x8; } P28;
typedef struct { char p[0x28c]; P28 *x28c; } P;
typedef struct { char p[0xe0]; char anim[0x188 - 0xe0]; P *skeleton; char p18c[0x194 - 0x18c]; int anim_frame; float anim_time, anim_rate, anim_loop_start, anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags; char p1b1[0x234 - 0x1b1]; F8 flags234; char p235[0x30c - 0x235]; F8 state30c; } A;
typedef struct { F8 f0; char p1[3]; A *owner; } O;
extern void ActorAnimView_CaptureBlendPose(char *);
extern void MatrixBlock_StartClip(char *, char *);
static inline void setA(A *a, int id, float len, float sp, u8 loop) {
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = id;
    a->anim_time = len;
    a->anim_rate = sp;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        float t;
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + 2;
        t = 0.05f * (float)a->anim_loop_end_frame;
        a->anim_loop_duration = t - a->anim_loop_start;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
void fn_800b3298(O *o, u8 flag) {
    A *a;
    o->owner->state30c.a5 = 1;
    if (flag) {
        a = o->owner;
        if (a->anim_id == 0xa0) {
            setA(a, 0xa1, 0.0f, 1.0f, 1);
        } else {
            setA(a, 0xa1, 0.0f, 1.0f, 0);
        }
        o->f0.a1 = 0;
    } else {
        float len;
        o->f0.a1 = 1;
        a = o->owner;
        len = a->skeleton->x28c->x8 - 0.1f;
        setA(a, 0xa0, len, 0.0f, 0);
        o->owner->flags234.a1 = 1;
    }
}
