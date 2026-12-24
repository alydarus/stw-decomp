/* 800b195c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ArrowOnGround_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct E { char p[8]; float duration; } E;
typedef struct M { char p[0xc]; E *anim_data[1]; } M;
typedef struct A {
    char p0[0xe0]; char anim[0x188 - 0xe0];
    M *skeleton; char p18c[0x194 - 0x18c];
    int anim_frame; float anim_time, anim_rate, anim_loop_start, anim_loop_duration; int anim_loop_end_frame; int anim_id; BF anim_flags;
    char p1b1[0x233 - 0x1b1]; BF flags233; BF flags234; char p235[0x23a - 0x235]; BF flags23a;
} A;
typedef struct O { BF x0; char p1[3]; A *owner; char p8[0x18 - 8]; BF x18; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void fn_80046ad0(A *);
static inline void setState(A *a, int s, float d, float e, int loop) {
    if (a->anim_flags.b0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = d;
    a->anim_rate = e;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.b0 = loop;
    if (loop) {
        float t;
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + 2;
        t = 0.05f * (float)a->anim_loop_end_frame;
        a->anim_loop_duration = t - a->anim_loop_start;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
void Activity_ArrowOnGround_AnimEnded(O *o) {
    A *a = o->owner;
    u8 ok = 0;
    if (a->flags23a.b1 && !a->flags233.b3) ok = 1;
    if (ok) {
        switch (a->anim_id) {
        case 0xb5:
            setState(a, 0xb5, a->skeleton->anim_data[a->anim_id]->duration - 0.001f, 0.0f, 0);
            break;
        case 0xb4:
            setState(a, 0xb4, a->skeleton->anim_data[a->anim_id]->duration - 0.001f, 0.0f, 0);
            break;
        }
        fn_80046ad0(o->owner);
    } else {
        switch (a->anim_id) {
        case 0xb5:
            setState(a, 0xa8, 0.0f, 1.0f, 1);
            o->x18.b0 = 1;
            break;
        case 0xb4:
            setState(a, 0xa1, 0.0f, 1.0f, 1);
            o->x18.b0 = 1;
            break;
        case 0xa8:
        case 0xa1:
            setState(a, 0x1a, 0.0f, 1.0f, 1);
            o->x0.b2 = 1;
            o->x0.b1 = 1;
            break;
        case 0x1a:
            a->anim_time = 0.0f;
            a->anim_frame = 0;
            MatrixBlock_StartClip(a->anim, a->anim);
            break;
        }
    }
    o->owner->flags234.b0 = 0;
}
