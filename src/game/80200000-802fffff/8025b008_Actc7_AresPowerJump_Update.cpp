/* 8025b008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc7_AresPowerJump_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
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
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }

struct V3 {
    f32 x, y, z;
    V3(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    V3 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    void Norm() { f32 inv = 1.0f / Len(); x *= inv; y *= inv; z *= inv; }
};
struct V4 {
    f32 x, y, z, w;
    V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct Q { char p0[8]; f32 x8; char pc[0x31 - 0xc]; u8 x31; u8 x32; u8 x33; };
struct Skeleton { char p0[0xc]; Q *arr[1]; };
struct S {
    ActivityData base;
    f32 x10;
    char p14[0x18 - 0x14];
    f32 x18;
    char p1c[0x20 - 0x1c];
    f32 x20;
    int x24;
    u8 x28;
};
extern f32 D_80360434[];
extern f32 sda13_m8000;
extern "C" double atan2(double, double);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(S *, f32 *);

/* leap/charge controller: moves the owner towards (x10, x18) at speed x20, timed by the frame bytes of the current anim, and turns it that way */
extern "C" void Actc7_AresPowerJump_Update(S *s) {
    Character *o;
    Q *q;
    o = s->base.owner;
    V3 d(s->x10 - o->pos.x, 0.0f, s->x18 - o->pos.z);
    q = o->anim.skeleton->arr[o->anim.clip_id];
    static f32 lim = 30.0f;
    switch (s->x24) {
    case 0:
        if (s->base.owner->anim.time >= 0.05f * q->x32) {
            s->x24 = 1;
            s->x28 = 1;
            f32 k = 0.05f * q->x33 - s->base.owner->anim.time;
            s->x20 = lim;
            f32 m = k * lim;
            if (m < d.Len()) s->x20 = d.Len() / k;
        }
        break;
    case 1: {
        f32 h = s->base.owner->anim.time;
        if (h >= 0.05f * q->x31) {
            f32 k = 0.05f * q->x33 - h;
            f32 m = k * s->x20;
            if (m >= d.Len()) s->x24 = 4;
            else s->x24 = 3;
        }
        break;
    }
    case 3: {
        f32 k = 0.05f * q->x33 - s->base.owner->anim.time;
        f32 m = k * s->x20;
        if (m >= d.Len()) s->x24 = 4;
        break;
    }
    case 4:
        if (s->base.owner->anim.time > 0.05f * q->x33) {
            s->x24 = 5;
            s->x28 = 0;
        }
        break;
    case 5:
        break;
    }
    if (s->x28) {
        f32 t = q->x8 - s->base.owner->anim.time - 0.5f;
        if (t * sda13_m8000 >= 1.0f) {
            f32 step = s->x20 * D_80360434[1];
            if (d.LenSq() < 1.21f * (step * step)) {
                s->x28 = 0;
            } else {
                Character *p;
                d.Norm();
                p = s->base.owner;
                d *= step;
                V4 pos(p->pos.x + d.x, p->pos.y + d.y, p->pos.z + d.z);
                SetMoveGoal__8ActivityFRC4Vec4(s, &pos.x);
            }
        }
    }
    if (s->x24 == 0 || s->x28) {
        f32 a = (f32)atan2(d.x, d.z);
        Character *p = s->base.owner;
        f32 turn, step, cur;
        cur = p->yaw;
        turn = a - cur;
        turn -= 6.2831855f * (f32)rndi(turn / 6.2831855f);
        step = p->health.stats->target_angular_velocity * D_80360434[1];
        if (turn < -step) turn = -step;
        else if (turn > step) turn = step;
        cur = wrap(turn + cur, 6.2831855f);
        if (s->base.owner->yaw != cur) p->yaw_changed = 1;
        p->yaw = cur;
    }
}
