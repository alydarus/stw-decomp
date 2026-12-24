/* 8000eef8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1b_ReadyStance_Update */
/* Field names: target_angular_velocity (battlestats_generated.h); char_type, flags236, stats (character_generated.h);
   aim_target (801d9f38). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); } };
struct Bt { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct Q { char p0[0x10]; f32 target_angular_velocity; };
struct P { char p0[0x14]; V4 pos; };
struct A {
    char p0[0x14];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 yaw;
    char p54[0xc4 - 0x54];
    int char_type;
    char pc8[0x1c4 - 0xc8];
    u8 yawChanged;
    char p1c5[0x236 - 0x1c5];
    Bt flags236;
    char p237[0x310 - 0x237];
    Q *stats;
    char p314[0x5c0 - 0x314];
    P *aim_target;
    void setyaw(f32 y) {
        if (yaw != y) yawChanged = 1;
        yaw = y;
    }
};
struct S { Bt x0; char p1[3]; A *x4; char p8[8]; int x10; };
struct M { char p0[0xa9]; u8 xa9; };
extern "C" M D_803a871c;
extern "C" f32 D_80360434[];
extern "C" void Act1b_ReadyStance_GetBowAim(S *, V4 *, u8 *);
extern "C" double atan2(double, double);
extern "C" f32 fabsf_ptr(f32 *);
extern "C" void fn_80147f40(M *, f32);
extern "C" void fn_800a3464(S *);
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
static inline f32 adiff(f32 a, f32 b) { return wrap(a - b); }
extern "C" void Act1b_ReadyStance_Update(S *s) {
    u8 turned = 0;
    A *a = s->x4;
    if (!a->flags236.f && !a->flags236.d) {
        a->flags236.f = 1;
    }
    V4 d;
    u8 have = 0;
    if (s->x10 == 2 && s->x4->char_type == 0) {
        Act1b_ReadyStance_GetBowAim(s, &d, &have);
    } else {
        P *t;
        A *b = s->x4;
        t = b->aim_target;
        if (t) {
            d = t->pos - b->pos; /* ORIGINAL READS UNSET VALUE: the w of the difference (0x8000efc0 stfs f5) */
            have = 1;
        }
    }
    if (have) {
        f32 ang = atan2(d.x, d.z);
        f32 yaw = s->x4->yaw;
        f32 cur = yaw;
        f32 v = adiff(ang, yaw);
        f32 lim = s->x4->stats->target_angular_velocity * D_80360434[1];
        if (fabsf_ptr(&v) > lim) {
            s->x0.c = 0;
            if (v > lim) {
                cur += lim;
            } else if (v < -lim) {
                cur -= lim;
            }
        } else {
            cur += v;
            s->x0.c = 1;
            turned = 1;
        }
        s->x4->setyaw(wrap(cur));
    } else {
        s->x0.c = 1;
        turned = 1;
    }
    if (s->x10 == 2 && s->x4->char_type == 0) {
        if (turned) {
            fn_80147f40(&D_803a871c, s->x4->yaw);
        }
        D_803a871c.xa9 = 1;
    }
    fn_800a3464(s);
}
