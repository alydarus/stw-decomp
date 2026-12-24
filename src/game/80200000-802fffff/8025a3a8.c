/* 8025a3a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025a3a8 */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct Bt { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } Bt;
typedef struct P {
    char p0[0xe0];
    char xe0[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    Bt anim_flags;
    char p1b1[0x234 - 0x1b1];
    Bt flags234;
    char p235;
    Bt flags236;
} P;
typedef struct S {
    Bt x0;
    P *x4;
    char p8[0x14 - 8];
    u8 x14, x15;
} S;
extern const f32 sda2_m31d8, sda2_m31c0, sda2_m31b4;
extern char D_803c8678[];
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Burns_Extinguish(char *, P *);
static inline void setState(P *p, int s) {
    if (p->anim_flags.a) ActorAnimView_CaptureBlendPose(p->xe0);
    p->anim_id = s;
    p->anim_time = sda2_m31d8;
    p->anim_rate = sda2_m31c0;
    p->anim_frame = (int)(p->anim_time / sda2_m31b4);
    p->anim_flags.a = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 2;
    { f32 e = sda2_m31b4 * (f32)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->xe0, p->xe0);
}
void fn_8025a3a8(S *s) {
    P *p;
    if (s->x14) {
        p = s->x4;
        p->anim_time = sda2_m31d8;
        p->anim_frame = 0;
        MatrixBlock_StartClip(p->xe0, p->xe0);
        return;
    }
    p = s->x4;
    if (p->anim_id == 0xb4) {
        p->flags234.b = 0;
        setState(s->x4, 0xa1);
        if (s->x15) {
            s->x15 = 0;
            Burns_Extinguish(D_803c8678, s->x4);
        }
    } else if (p->anim_id == 0xb5) {
        p->flags234.b = 0;
        setState(s->x4, 0xa8);
        if (s->x15) {
            s->x15 = 0;
            Burns_Extinguish(D_803c8678, s->x4);
        }
    } else if (p->anim_id != 0xe6) {
        setState(p, 0xe6);
        s->x0.b = 1;
        s->x0.c = 1;
        s->x4->flags236.f = 0;
    } else {
        p->anim_time = sda2_m31d8;
        p->anim_frame = 0;
        MatrixBlock_StartClip(p->xe0, p->xe0);
    }
}
