/* 80237644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237644 */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { char p0[0xc4]; int char_type; } A;
typedef struct { char p0[0xe0]; char xe0[0xb4]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; F8 anim_flags; } E;
typedef struct { char p0[4]; void *x4; } O;
extern u8 fn_80239728(O *, int);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void fn_80237644(O *o, int a, int b, float f) {
    float k = 1.0f;
    E *e;
    if (fn_80239728(o, a)) {
        if (((A *)o->x4)->char_type == 0) k = 1.2f;
        else k = 0.8f;
    }
    e = (E *)o->x4;
    if (e->anim_flags.a) ActorAnimView_CaptureBlendPose(e->xe0);
    e->anim_id = a;
    e->anim_time = f;
    e->anim_rate = k;
    e->anim_frame = e->anim_time / 0.05f;
    if (b != 0) {
        e->anim_flags.a = 1;
        e->anim_time_prev = e->anim_time;
        e->anim_frame_end = e->anim_frame + b;
        {
            float d = 0.05f * e->anim_frame_end;
            e->anim_frame_err = d - e->anim_time_prev;
        }
    } else {
        e->anim_flags.a = 0;
    }
    MatrixBlock_StartClip(e->xe0, e->xe0);
}
