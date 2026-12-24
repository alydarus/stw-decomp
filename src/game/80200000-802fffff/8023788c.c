/* 8023788c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023788c */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct K { char p0[8]; f32 x8; } K;
typedef struct KL { char p0[0xc]; K *k[1]; } KL;
typedef struct A {
    char p0[0xc4]; int char_type; char pc8[0xe0 - 0xc8]; char xe0[0x188 - 0xe0];
    KL *skeleton; char p18c[0x194 - 0x18c]; int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_time_prev; f32 anim_frame_err; int anim_frame_end; int anim_id; BA anim_flags;
} A;
typedef struct T { char p0[4]; A *x4; char p8[0x18 - 8]; f32 x18; f32 x1c; } T;
extern f32 sda_m7528;
extern void fn_80237fa4(T *, V4 *);
extern u8 fn_80237ef8(T *, int *);
extern u8 fn_80239728(T *, int);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void fn_8023788c(T *t, V3 *pos) {
    f32 az, ax;
    f32 sp, st;
    V4 v;
    V3 d;
    int out;
    f32 len;
    ax = t->x18;
    az = t->x1c;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    fn_80237fa4(t, &v);
    ax += v.x;
    az += v.z;
    d.x = ax - pos->x;
    d.y = 0.0f;
    d.z = az - pos->z;
    len = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    {
        f32 s = 0.25f * sda_m7528;
        if (len > 0.0f) {
            f32 k = s / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            if (k < 1.0f) {
                d.x *= k;
                d.y *= k;
                d.z *= k;
            }
            pos->x += d.x;
            pos->y += d.y;
            pos->z += d.z;
        }
    }
    if (fn_80237ef8(t, &out)) {
        A *p = t->x4;
        st = p->anim_time;
        if ((p->skeleton->k[p->anim_id]->x8 - st) / p->anim_rate > 0.10000000149011612f) {
            int o = out;
            sp = 1.0f;
            if (fn_80239728(t, o)) {
                if (t->x4->char_type == 0) sp = 1.2000000476837158f;
                else sp = 0.800000011920929f;
            }
            p = t->x4;
            if (p->anim_flags.b0) ActorAnimView_CaptureBlendPose(p->xe0);
            p->anim_id = o;
            p->anim_time = st;
            p->anim_rate = sp;
            p->anim_frame = (int)(p->anim_time / 0.05000000074505806f);
            p->anim_flags.b0 = 1;
            p->anim_time_prev = p->anim_time;
            p->anim_frame_end = p->anim_frame + 2;
            {
                f32 m = 0.05000000074505806f * (f32)p->anim_frame_end;
                p->anim_frame_err = m - p->anim_time_prev;
            }
            MatrixBlock_StartClip(p->xe0, p->xe0);
        }
    }
}
