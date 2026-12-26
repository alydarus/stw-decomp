/* 8025b008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc7_AresPowerJump_Update */
//CPP
#include "match/ctx.h"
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
    V3() {}
    V3(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    V3 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    void Norm() { f32 inv = 1.0f / Len(); x *= inv; y *= inv; z *= inv; }
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/ares.h"
#include "match/playing_clip.h"
extern f32 D_80360434[];
extern f32 sda13_m8000;
extern "C" double atan2(double, double);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Actc7_AresPowerJump *, f32 *);

/* leap/charge controller: moves the owner towards goal at jump_speed, timed by the frame bytes of the current anim, and turns it that way */
extern "C" void Update__19Actc7_AresPowerJumpFv(Actc7_AresPowerJump *s) {
    Character *o;
    AnimClip *q;
    o = s->base.owner;
    V3 d(s->goal.x - o->pos.x, 0.0f, s->goal.z - o->pos.z);
    q = PLAYING_CLIP(o);
    static f32 lim = 30.0f;
    switch (s->state) {
    case 0:
        if (s->base.owner->anim.time >= 0.05f * q->meta.impact.start_pain) {
            s->state = 1;
            s->moving = 1;
            f32 k = 0.05f * q->meta.impact.end_pain - s->base.owner->anim.time;
            s->jump_speed = lim;
            f32 m = k * lim;
            if (m < d.Len()) s->jump_speed = d.Len() / k;
        }
        break;
    case 1: {
        f32 h = s->base.owner->anim.time;
        if (h >= 0.05f * q->meta.impact.frames_to_impact) {
            f32 k = 0.05f * q->meta.impact.end_pain - h;
            f32 m = k * s->jump_speed;
            if (m >= d.Len()) s->state = 4;
            else s->state = 3;
        }
        break;
    }
    case 3: {
        f32 k = 0.05f * q->meta.impact.end_pain - s->base.owner->anim.time;
        f32 m = k * s->jump_speed;
        if (m >= d.Len()) s->state = 4;
        break;
    }
    case 4:
        if (s->base.owner->anim.time > 0.05f * q->meta.impact.end_pain) {
            s->state = 5;
            s->moving = 0;
        }
        break;
    case 5:
        break;
    }
    if (s->moving) {
        f32 t = q->length - s->base.owner->anim.time - 0.5f;
        if (t * sda13_m8000 >= 1.0f) {
            f32 step = s->jump_speed * D_80360434[1];
            if (d.LenSq() < 1.21f * (step * step)) {
                s->moving = 0;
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
    if (s->state == 0 || s->moving) {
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
