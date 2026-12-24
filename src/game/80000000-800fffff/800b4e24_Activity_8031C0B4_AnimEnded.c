/* 800b4e24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031C0B4_AnimEnded */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct A {
    char p0[0xc4]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x194 - 0xe0];
    int anim_frame; float anim_time, anim_rate, anim_loop_start, anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags;
} A;
typedef struct X { void *x0; char p4[0x78 - 4]; void *x78; char p7c[0x82 - 0x7c]; u16 x82; int x84; } X;
typedef struct T { F8 x0; char p1[3]; A *owner; char p8[0x24 - 8]; int x24; void *x28; F8 x2c; char p2d[3]; X **x30; } T;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip();
extern u8 fn_80264810(X *);
extern void FxHandle_stop(void *);
static inline void setState(A *a, int s) {
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = 1;
    a->anim_loop_start = a->anim_time;
    a->anim_loop_end_frame = a->anim_frame + 2;
    {
        float e = 0.05f * (float)a->anim_loop_end_frame;
        a->anim_loop_duration = e - a->anim_loop_start;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
static inline u8 valid(T *t) {
    u8 r;
    if (!t->x2c.a0) {
        r = 0;
    } else if (t->x30) {
        X *x = *t->x30;
        void *p = &t->x24;
        unsigned v = t->x24;
        r = 0;
        if (p == x->x78 && v == x->x84) {
            if (x->x82 != 0 || (x->x0 && fn_80264810(x))) r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}
void Activity_8031C0B4_AnimEnded(T *t) {
    A *a = t->owner;
    switch (a->anim_id) {
    case 0xc4:
        a->anim_time = 0.0f;
        a->anim_frame = 0;
        MatrixBlock_StartClip(a->anim, a->anim);
        break;
    case 0xc5:
    case 0xc6:
    case 0xc7:
    case 0xc8:
        if (a->char_type != 0x19) setState(a, 0x1a);
        else setState(a, 0xe6);
        if (t->x28) {
            if (valid(t)) FxHandle_stop(&t->x24);
        }
        t->x0.a2 = 1;
        t->x0.a1 = 1;
        break;
    case 0x1a:
    case 0xe6:
        a->anim_time = 0.0f;
        a->anim_frame = 0;
        MatrixBlock_StartClip(a->anim, a->anim);
        break;
    }
}
