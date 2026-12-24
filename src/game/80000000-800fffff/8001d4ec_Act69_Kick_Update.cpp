/* 8001d4ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act69_Kick_Update */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h; frames_to_impact
   (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

/* Update of a "go there and face that way" step: walks the unit toward the point at +0x24 until it is within 0.1,
   turns it toward the angle at +0x34 by at most one step a frame, and after the animation's start time (byte +0x31,
   in 1/20 s) starts the action object once. */
#include "match/ctx.h"
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4 : V3 { f32 w; };
inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct C { char p[0x31]; u8 frames_to_impact; };
struct Tb { char p[0xc]; C *arr[0x100]; };
struct S310 { char p[0x10]; f32 target_angular_velocity; };
struct K { char p[4]; f32 x4; char p8[8]; };
struct A {
    char p0[0x14];
    V3 pos;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0xc4 - 0x54];
    int char_type;
    char pc8[0x188 - 0xc8];
    Tb *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    char p19c[0x1ac - 0x19c];
    int anim_id;
    char p1b0[0x1c4 - 0x1b0];
    u8 yawChanged;
    char p1c5[0x23a - 0x1c5];
    F8 f23a;
    char p23b[0x310 - 0x23b];
    S310 *stats;
    void setAngle(f32 v);
};
struct S {
    virtual void s0();
};
struct O {
    F8 f0;
    char p1[3];
    A *x4;
    char p8[0x24 - 8];
    V4 x24;
    f32 x34;
    char p38[4];
    S *x3c;
    F8 f40;
};
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
extern K D_80360434;
extern f32 sda_m7fbc;
f32 SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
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
inline void A::setAngle(f32 v) { v = wrap(v); if (yaw != v) yawChanged = 1; yaw = v; }
/* whole turns in an angle, rounded */
static inline int turns(f32 a) { return rnd(a / 6.2831855f); }
extern "C" void Act69_Kick_Update(O *o)
{
    if (o->f0.a2) return;
    A *a = o->x4;
    f32 lim = 0.05f * (f32)a->skeleton->arr[a->anim_id]->frames_to_impact;
    if (!o->f40.a1) {
        V3 d(o->x24.x - a->pos.x, o->x24.y - a->pos.y, o->x24.z - a->pos.z);
        if (lenXZ(&d) > 0.1f * 0.1f) {
            normalize(&d);
            V4 p;
            mul(&d, sda_m7fbc);
            (V3 &)p = o->x4->pos + d;
            SetMoveGoal__8ActivityFRC4Vec4(o, &p);
        } else {
            o->f40.a1 = 1;
        }
    }
    if (!o->f40.a2) {
        f32 to = o->x34;
        f32 from = o->x4->yaw;
        int n = turns(to - from);
        f32 d = to - from - 6.2831855f * n;
        f32 m = o->x4->stats->target_angular_velocity * D_80360434.x4;
        f32 c = d;
        if (d < -m) c = -m;
        else if (d > m) c = m;
        else o->f40.a2 = 1;
        o->x4->setAngle(c + o->x4->yaw);
    }
    if (!o->f40.a0 && o->x4->anim_time > lim) {
        o->x3c->s0();
        o->f40.a0 = 1;
        o->x4->f23a.a5 = 1;
        if (o->x4->char_type == 0) Character_RumbleShort(o->x4);
    }
}
