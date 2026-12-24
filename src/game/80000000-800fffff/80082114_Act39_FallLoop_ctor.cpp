/* 80082114 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Act39_FallLoopFP9Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; prev_pos: 800419a4 divides (pos -
 * +0x58) by the frame time. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */


typedef float f32;
extern "C" {
extern double __frsqrte(double);
extern f32 D_804782E0[16];
}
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
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct PlayerProgress { Bits8 b; char p1[3]; f32 x4; } PlayerProgress;
struct Act39_FallLoop;
typedef Act39_FallLoop O;
struct Act39_FallLoop : Activity { int x10; f32 shieldTime; int sound_sample; int sound_def; Bits8 f20; char p21[3]; int sound_channel;
  Act39_FallLoop(Character *a);
  virtual void v0();
};
extern "C" {
extern f32 sda_m8000;
extern double cos(double);
extern double sin(double);
extern void Activity_SetVelocityFromMovement(O *);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Act39_FallLoop_Begin(O *);
}
Act39_FallLoop::Act39_FallLoop(Character *a) : Activity(a, 0x39) {
    int n;
    f32 ang;
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, stored to x24.w (fix for PC port) */
    n = 8;
    this->shieldTime = 0.2f;
    this->sound_sample = 0;
    this->sound_def = 0;
    this->f20.b0 = 0;
    this->sound_channel = 0;
    if (a->char_type == 0) {
        PlayerProgress *b = a->progress;
        f32 dx, dy, dz;
        n = 4;
        dz = a->pos.z - a->prev_pos.z;
        dy = a->pos.y - a->prev_pos.y;
        dx = a->pos.x - a->prev_pos.x;
        if (b->b.b0) {
            f32 s, c;
            f32 d;
            f32 zero;
            ang = b->x4;
            d = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
            if (d > 6.0f) d = 6.0f;
            s = cos(ang);
            c = sin(ang);
            zero = 0.0f;
            a->vel.x = zero * s + d * c;
            a->vel.y = zero;
            a->vel.z = zero * -c + d * s;
            a->vel.w = w;
        } else {
            Activity_SetVelocityFromMovement(this);
        }
    } else {
        Activity_SetVelocityFromMovement(this);
    }
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = 0x112;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    if (n) {
        a->anim.flags.b0 = 1;
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + n;
        {
            f32 t = 0.05f * (f32)a->anim.loop_end_frame;
            a->anim.loop_length = t - a->anim.loop_start;
        }
    } else {
        a->anim.flags.b0 = 0;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
    Act39_FallLoop_Begin(this);
}
