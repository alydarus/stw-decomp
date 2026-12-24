/* 801c6e94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF3C_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct BF { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } BF;
typedef struct A {
    char p0[0xe0]; int anim;
    char pe4[0x194 - 0xe4]; int anim_frame; f32 anim_time, anim_rate, anim_time_prev, anim_frame_err; int anim_frame_end, anim_id; BF anim_flags;
    char p1b1[0x234 - 0x1b1]; BF flags234; char p235[0x240 - 0x235]; u8 hang_time;
} A;
typedef struct S { char p0[4]; A *owner; char p8[0x58 - 8]; BF x58; } S;
extern const f32 sda2_m4e30, sda2_m4e2c, sda2_m4e28, sda2_m4dc4;
extern int sda_m6630;
void ActorAnimView_CaptureBlendPose(int *);
void MatrixBlock_StartClip(int *, int *);
f32 Rng_float(int *);
void fn_8015e46c(A *, int, int);
static inline f32 FrameT(int n) { f32 t = sda2_m4e28 * (f32)n; return t; }
static inline void Play(A *a, int id) {
    if (a->anim_flags.a) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim_id = id;
    a->anim_time = sda2_m4e30;
    a->anim_rate = sda2_m4e2c;
    a->anim_frame = (int)(a->anim_time / sda2_m4e28);
    a->anim_flags.a = 1;
    a->anim_time_prev = a->anim_time;
    a->anim_frame_end = a->anim_frame + 2;
    a->anim_frame_err = FrameT(a->anim_frame_end) - a->anim_time_prev;
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
static inline void Hold(A *a) {
    a->anim_time = sda2_m4e30;
    a->anim_frame = 0;
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
static inline u8 TryF5(S *s) {
    if (Rng_float(&sda_m6630) < sda2_m4dc4) {
        fn_8015e46c(s->owner, 3, -1);
        Play(s->owner, 0xf5);
        return 1;
    }
    return 0;
}
void Activity_8032FF3C_AnimEnded(S *s) {
    A *a;
    if (s->x58.b) {
        a = s->owner;
        if (a->anim_id != 0x35) {
            a->flags234.a = 1;
            a->hang_time = 0;
            Play(s->owner, 0x35);
        } else {
            Hold(a);
        }
    } else {
        a = s->owner;
        if (a->anim_id != 0x1a) {
            a->flags234.a = 1;
            a->hang_time = 0;
            Play(s->owner, 0x1a);
        } else if (!TryF5(s)) {
            Hold(s->owner);
        }
    }
}
