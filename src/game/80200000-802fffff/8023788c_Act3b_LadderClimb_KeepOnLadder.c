/* 8023788c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_KeepOnLadder */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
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
typedef struct K { char p0[8]; f32 x8; } K;
typedef struct Skeleton { char p0[0xc]; K *k[1]; } Skeleton;
typedef struct T { ActivityData base; char p10[0x18 - 0x10]; f32 x18; f32 x1c; } T;
extern f32 sda_m7528;
extern void Act3b_LadderClimb_GetSideOffset(T *, V4 *);
extern u8 Act3b_LadderClimb_GetSideClip(T *, int *);
extern u8 LadderClips_IsAttack(T *, int);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void Act3b_LadderClimb_KeepOnLadder(T *t, V3 *pos) {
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
    Act3b_LadderClimb_GetSideOffset(t, &v);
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
    if (Act3b_LadderClimb_GetSideClip(t, &out)) {
        Character *p = t->base.owner;
        st = p->anim.time;
        if ((p->anim.skeleton->k[p->anim.clip_id]->x8 - st) / p->anim.speed > 0.10000000149011612f) {
            int o = out;
            sp = 1.0f;
            if (LadderClips_IsAttack(t, o)) {
                if (t->base.owner->char_type == 0) sp = 1.2000000476837158f;
                else sp = 0.800000011920929f;
            }
            p = t->base.owner;
            if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
            p->anim.clip_id = o;
            p->anim.time = st;
            p->anim.speed = sp;
            p->anim.frame = (int)(p->anim.time / 0.05000000074505806f);
            p->anim.flags.b0 = 1;
            p->anim.loop_start = p->anim.time;
            p->anim.loop_end_frame = p->anim.frame + 2;
            {
                f32 m = 0.05000000074505806f * (f32)p->anim.loop_end_frame;
                p->anim.loop_length = m - p->anim.loop_start;
            }
            MatrixBlock_StartClip(&p->anim, &p->anim);
        }
    }
}
