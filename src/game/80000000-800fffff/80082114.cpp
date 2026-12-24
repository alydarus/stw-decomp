/* 80082114 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9C80082114FP1A */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h; prev_pos: 800419a4 divides (pos -
 * +0x58) by the frame time. */
//CPP
#include "match/ctx.h"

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
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct B { F8 b; char p1[3]; f32 x4; } B;
typedef struct Character {
    char p0[0x14]; f32 pos_x, pos_y, pos_z; char p20[4]; V4 vel; char p34[0x58 - 0x34]; f32 prev_pos_x, prev_pos_y, prev_pos_z;
    char p64[0xbc - 0x64]; B *progress; char pc0[4]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x194 - 0xe0];
    int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_loop_start; f32 anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags;
} Character;
struct Activity_80082114;
typedef Activity_80082114 O;
struct Base_80311958 { u16 b0:1, b1:1, f2:1, f3:1, f4:1, f5:1, b6:5, f11:1, b12:4; Character *owner; int id;
  virtual void v0();
  Base_80311958(Character *a, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), id(id) {}
};
struct Activity_80082114 : Base_80311958 { int x10; f32 x14; int x18; int x1c; F8 f20; char p21[3]; int x24;
  Activity_80082114(Character *a);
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
Activity_80082114::Activity_80082114(Character *a) : Base_80311958(a, 0x39) {
    int n;
    f32 ang;
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, stored to x24.w (fix for PC port) */
    n = 8;
    this->x14 = 0.2f;
    this->x18 = 0;
    this->x1c = 0;
    this->f20.a0 = 0;
    this->x24 = 0;
    if (a->char_type == 0) {
        B *b = a->progress;
        f32 dx, dy, dz;
        n = 4;
        dz = a->pos_z - a->prev_pos_z;
        dy = a->pos_y - a->prev_pos_y;
        dx = a->pos_x - a->prev_pos_x;
        if (b->b.a0) {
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
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = 0x112;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    if (n) {
        a->anim_flags.a0 = 1;
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + n;
        {
            f32 t = 0.05f * (f32)a->anim_loop_end_frame;
            a->anim_loop_duration = t - a->anim_loop_start;
        }
    } else {
        a->anim_flags.a0 = 0;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
    Act39_FallLoop_Begin(this);
}
