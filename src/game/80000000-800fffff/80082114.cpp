/* __ct__9C80082114FP1A @ 80082114  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * 80021b9c passes the owner to this constructor for id 0x39. Its table at 80318234 also
 * dispatches 80082658, which tests landed, decrements remaining and plays sound.
 * A keeps the original signature. Its fields follow Character in include/include/w6_types.h
 * and the previous position stored by 80045e44. The unset fourth lane is unchanged.
 */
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
typedef unsigned int u32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } Flags8;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct PlayerProgress { Flags8 flags; char p1[3]; f32 ang; } PlayerProgress;
struct A {
    char p0[0x14]; f32 pos_x, pos_y, pos_z; char p20[4]; Vec4 vel; char p34[0x58 - 0x34]; f32 prev_x, prev_y, prev_z;
    char p64[0xbc - 0x64]; PlayerProgress *progress; char pc0[4]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x194 - 0xe0];
    int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_time_prev; f32 anim_frame_err; int anim_frame_end; int anim_id; Flags8 anim_flags;
};
struct Activity { u16 b0:1, b1:1, f2:1, f3:1, f4:1, f5:1, b6:5, f11:1, b12:4; A *owner; int id;
  virtual void v0();
  Activity(A *a, int act_id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), id(act_id) {}
};
struct Sound {
    u32 id;
    u32 started;
    Flags8 flags;
    char p9[3];
    void *stream;
};
struct C80082114 : Activity { int landed; f32 remaining; Sound sound;
  C80082114(A *a);
  virtual void v0();
};
extern "C" {
extern f32 sda_m8000;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern void fn_8008246c(C80082114 *);
extern void fn_8007b3ec(void *);
extern void fn_800abb38(void *, void *);
extern void fn_800825c4(C80082114 *);
}
C80082114::C80082114(A *a) : Activity(a, 0x39) {
    int n;
    f32 ang;
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, stored to vel.w (fix for PC port) */
    n = 8;
    this->remaining = 0.2f;
    this->sound.id = 0;
    this->sound.started = 0;
    this->sound.flags.a0 = 0;
    this->sound.stream = 0;
    if (a->char_type == 0) {
        PlayerProgress *b = a->progress;
        f32 dx, dy, dz;
        n = 4;
        dz = a->pos_z - a->prev_z;
        dy = a->pos_y - a->prev_y;
        dx = a->pos_x - a->prev_x;
        if (b->flags.a0) {
            f32 s, c;
            f32 d;
            f32 zero;
            ang = b->ang;
            d = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
            if (d > 6.0f) d = 6.0f;
            s = fn_802d17a8(ang);
            c = fn_802d1d10(ang);
            zero = 0.0f;
            a->vel.x = zero * s + d * c;
            a->vel.y = zero;
            a->vel.z = zero * -c + d * s;
            a->vel.w = w;
        } else {
            fn_8008246c(this);
        }
    } else {
        fn_8008246c(this);
    }
    if (a->anim_flags.a0) fn_8007b3ec(a->anim);
    a->anim_id = 0x112;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    if (n) {
        a->anim_flags.a0 = 1;
        a->anim_time_prev = a->anim_time;
        a->anim_frame_end = a->anim_frame + n;
        {
            f32 t = 0.05f * (f32)a->anim_frame_end;
            a->anim_frame_err = t - a->anim_time_prev;
        }
    } else {
        a->anim_flags.a0 = 0;
    }
    fn_800abb38(a->anim, a->anim);
    fn_800825c4(this);
}
