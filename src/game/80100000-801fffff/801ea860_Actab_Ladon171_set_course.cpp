/* 801ea860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actab_Ladon171_set_course; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: owner and id of the activity as in gc_types.h. */
//CPP
#include "match/ctx.h"


// Starts a move of the owner towards *target at the given speed: if the owner already moves roughly that way, the part of
// its direction along the side vector is taken out first; then the shared path object D_803cc81c is filled. Names are guesses.
// Scale() and Sub() write three floats through a V3 pointer into V4 locals: the DOL keeps those stores on the stack (801eabf4
// 0x24(r1), 801eac18 0x34(r1), 801eacb0 0x14(r1)), 16 bytes apart, and never writes the fourth word (0x20, 0x30, 0x40).
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline int fpclassifyf(f32 x) {
    switch (*(int *)&x & 0x7f800000) {
    case 0x7f800000:
        if (*(int *)&x & 0x7fffff) return 1;
        return 2;
    case 0:
        if (*(int *)&x & 0x7fffff) return 5;
        return 3;
    }
    return 4;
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
        if (fpclassifyf(x) == 1) return D_804782E0[0];
        return x;
    }
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}  // UNSET READ: w is never set, the DOL copies it (801ea8d8 stfs f0,0x40(r4); 801eabf8 fmr f9,f10)
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline f32 Dot(const V4 &a, const V4 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void Scale(V3 *out, const V4 &v, f32 k) { out->x = v.x * k; out->y = v.y * k; out->z = v.z * k; }
static inline void Sub(V3 *out, const V4 &a, const V4 &b) { out->x = a.x - b.x; out->y = a.y - b.y; out->z = a.z - b.z; }
static inline V4 operator*(const V4 &v, const f32 &k) { return V4(v.x * k, v.y * k, v.z * k); }
static inline f32 LenSq(const V4 &v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline f32 Distance(const V4 &a, const V4 &b) { V4 d; Sub((V3 *)&d, a, b); return My_sqrtf(LenSq(d)); }
struct Path {
    char p0[0x20];
    u8 dirty;
    f32 start_time;    /* the curve of HermiteSegment_Evaluate 8018af80 */
    f32 end_time;
    V4 start, end, startVel, endVel;
    void SetStartTime(f32 v) { start_time = v; dirty = 1; }
    void SetStart(const V4 &v) { start = v; dirty = 1; }
    void SetStartVel(const V4 &v) { startVel = v; dirty = 1; }
    void SetEnd(const V4 &v) { end = v; dirty = 1; }
    void SetEndVel(const V4 &v) { endVel = v; dirty = 1; }
    void SetEndTime(f32 t) { end_time = t; dirty = 1; }
};
struct O {
    ActivityData base;
    void *look_at;
    f32 time, distance, pitch, roll, yaw;    /* as in 801eb470 */
    Bits8 f28;
};
extern "C" { Path D_803cc81c; }
extern "C" { f32 sda_m7cf8 = 2.0f; }
extern "C" f32 sda_m7cf4;
extern "C" { f32 sda_m6794; }
extern "C" void Actab_Ladon171_set_course(O *o, int kind, const V4 *target, void *look, f32 unused, f32 speed) {
    o->base.flags.byte.hi.b1 = 1;
    o->base.flags.byte.hi.b2 = 0;
    o->base.id = kind;
    o->look_at = look;
    o->time = 0.0f;
    o->base.owner->gravity = V4(0.0f, 0.0f, 0.0f);
    V4 vel(0.0f, 0.0f, 0.0f);
    o->base.owner->flags233.b6 = 0;
    o->base.owner->flags233.b7 = 0;
    V4 d(target->x - o->base.owner->pos.x, target->y - o->base.owner->pos.y, target->z - o->base.owner->pos.z);
    f32 dist = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    V4 dir(0.0f, 0.0f, 0.0f);
    if (dist > 0.0f) {
        f32 inv = 1.0f / dist;
        dir = V4(d.x * inv, d.y * inv, d.z * inv);
    }
    static f32 minTime = 1.0f;
    f32 time = dist / speed;
    if (time < minTime) time = minTime;
    f32 rate = dist / time;
    if (!o->f28.b3) {
        V4 cur = o->base.owner->vel;
        vel = dir * rate;
        if (LenSq(cur) > 0.0f) {
            f32 curLen = My_sqrtf(LenSq(cur));
            f32 inv = 1.0f / curLen;
            cur.x *= inv;
            cur.y *= inv;
            cur.z *= inv;
            static f32 minDot = 0.0f;
            if (Dot(cur, dir) > minDot) {
                V4 up(0.0f, 1.0f, 0.0f);
                V4 side(dir.y * up.z - dir.z * up.y, dir.z * up.x - dir.x * up.z, dir.x * up.y - dir.y * up.x);
                f32 sideSq = side.x * side.x + side.y * side.y + side.z * side.z;
                if (sideSq > 0.0f) {
                    V4 b, a;
                    Scale((V3 *)&a, side, sda_m7cf8);
                    f32 k = Dot(cur, side);
                    Scale((V3 *)&b, a, k);
                    V4 p = b * (1.0f / sideSq);
                    V4 r(cur.x - p.x, cur.y - p.y, cur.z - p.z);
                    vel = r * rate;
                }
            }
        }
        static f32 slow = 1.414f;
        time = slow * time;
    }
    sda_m6794 = 0.0f;
    D_803cc81c.SetStartTime(sda_m7cf4);
    D_803cc81c.SetStart(o->base.owner->pos);
    D_803cc81c.SetStartVel(o->base.owner->vel);
    D_803cc81c.SetEnd(*target);
    D_803cc81c.SetEndVel(vel);
    D_803cc81c.SetEndTime(time);
    o->distance = Distance(*target, o->base.owner->pos);
}
