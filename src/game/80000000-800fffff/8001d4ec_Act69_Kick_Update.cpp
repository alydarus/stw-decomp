/* 8001d4ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__10Act69_KickFv */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h; frames_to_impact
   (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

/* Update of a "go there and face that way" step: walks the unit toward the point at +0x24 until it is within 0.1,
   turns it toward the angle at +0x34 by at most one step a frame, and after the animation's start time (byte +0x31,
   in 1/20 s) starts the action object once. */
#include "match/ctx.h"
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"
struct OwnV4 : V3 { f32 w; };
inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Skeleton { char p[0xc]; AnimClip *anim_data[0x100]; };
struct K { char p[4]; f32 x4; char p8[8]; };
/* functions of this file on the shared Character */
struct A : Character {
    void setAngle(f32 v);
};
struct S {
    virtual void s0();
};
struct O {
    ActivityData base; char p10[0x24 - 0x10];
    OwnV4 stand_point;
    f32 stand_heading;
    char p38[4];
    S *target;
    Bits8 f40;
};
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
extern K D_80360434;
f32 sda_m7fbc = 0.1f;
f32 SetMoveGoal__8ActivityFRC4Vec4(O *, OwnV4 *);
void Character_RumbleShort(void *);
}
static inline void sqrtInPlace(f32 &x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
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
        if (cls == 1) x = D_804782E0[0];
    }
}
static inline void mul(V3 *v, f32 s) { v->x *= s; v->y *= s; v->z *= s; }
static inline void normalize(V3 *v) { f32 l = v->z * v->z + (v->x * v->x + v->y * v->y); sqrtInPlace(l); f32 s = 1.0f / l; mul(v, s); }
static inline f32 lenXZ(const V3 *v) { return v->x * v->x + v->z * v->z; }
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
inline void A::setAngle(f32 v) { v = wrap(v); if (yaw != v) yaw_changed = 1; yaw = v; }
/* whole turns in an angle, rounded */
static inline int turns(f32 a) { return rnd(a / 6.2831855f); }
extern "C" void Update__10Act69_KickFv(O *o)
{
    if (o->base.flags.byte.hi.b2) return;
    Character *a = o->base.owner;
    f32 lim = 0.05f * (f32)a->anim.skeleton->anim_data[a->anim.clip_id]->meta.impact.frames_to_impact;
    if (!o->f40.b1) {
        V3 d(o->stand_point.x - a->pos.x, o->stand_point.y - a->pos.y, o->stand_point.z - a->pos.z);
        if (lenXZ(&d) > 0.1f * 0.1f) {
            normalize(&d);
            OwnV4 p;
            mul(&d, sda_m7fbc);
            (V3 &)p = (*(V3 *)&o->base.owner->pos) + d;
            SetMoveGoal__8ActivityFRC4Vec4(o, &p);
        } else {
            o->f40.b1 = 1;
        }
    }
    if (!o->f40.b2) {
        f32 to = o->stand_heading;
        f32 from = o->base.owner->yaw;
        int n = turns(to - from);
        f32 d = to - from - 6.2831855f * n;
        f32 m = o->base.owner->health.stats->target_angular_velocity * D_80360434.x4;
        f32 c = d;
        if (d < -m) c = -m;
        else if (d > m) c = m;
        else o->f40.b2 = 1;
        ((A *)o->base.owner)->setAngle(c + o->base.owner->yaw);
    }
    if (!o->f40.b0 && o->base.owner->anim.time > lim) {
        o->target->s0();
        o->f40.b0 = 1;
        o->base.owner->flags23a.b5 = 1;
        if (o->base.owner->char_type == 0) Character_RumbleShort(o->base.owner);
    }
}
