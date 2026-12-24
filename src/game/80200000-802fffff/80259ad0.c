/* 80259ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80259ad0 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0xe0]; char xe0[0x194 - 0xe0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; struct F8 f1b0; } A;
typedef struct { struct F8 b; char p1[3]; A *x4; char p8[0x3a - 8]; u8 x3a; } O;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
static inline void start(A *a, int s) {
    if (a->f1b0.a0) ActorAnimView_CaptureBlendPose(a->xe0);
    a->anim_id = s;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->f1b0.a0 = 1;
    a->anim_time_prev = a->anim_time;
    a->anim_frame_end = a->anim_frame + 2;
    {
        float d = 0.05f * (float)a->anim_frame_end;
        a->anim_frame_err = d - a->anim_time_prev;
    }
    MatrixBlock_StartClip(a->xe0, a->xe0);
}
void fn_80259ad0(O *o) {
    if (o->x3a == 0) {
        start(o->x4, 0xc9);
    } else {
        start(o->x4, 0x1a);
        o->b.a2 = 1;
        o->b.a1 = 1;
    }
}
