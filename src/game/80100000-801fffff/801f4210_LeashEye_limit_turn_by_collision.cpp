/* 801f4210 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_limit_turn_by_collision; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
//CPP
#include "match/ctx.h"

/* Written from the Xbox twin, default.xbe 0x2b880 (ret 0xc, same call order, clamp constants 0.001 / 20 / -20 / -0.001):
   local copies of the two camera arms (0x2b89e and 0x2b9fe, rep movsd), RotY in place (0x1ada20),
   At(p, out) = dir * len + p through operator* (0x1ad7a0), operator+ (0x1ad720), operator= into the caller's vector
   (0x1ad6f0), then out.y = up + p.y; the Xbox keeps the same At() as a real function at 0x26c80.
   Distances: operator- (0x1ad760), flat sum of squares, root.
   Grey areas: operators take the scale as const f32 &, as in exact 8014bf58, 80041050, 800bb2e4 (Xbox passes it by value);
   the ratio has its own variable before the clamp, as on the Xbox (stored at 0x2b9b8 and 0x2baa8); without it 6 of 396 words differ;
   Clamp() and Mag() are written as small inlines; both are used three times or more here. */
typedef unsigned char u8;
typedef float f32;
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline void sqrt_ip(f32 *px) {
    f32 x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = x * guess;
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000: if (bits & 0x7fffff) cls = 1; else cls = 2; break;
        case 0: if (bits & 0x7fffff) cls = 5; else cls = 3; break;
        default: cls = 4; break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline f32 Sqrt(f32 s) { sqrt_ip(&s); return s; }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(const f32 &k) const { return V4(x * k, y * k, z * k); }
    f32 Mag() const { return Sqrt(x * x + y * y + z * z); }
    void RotY(f32 a) {
        f32 t = x;
        f32 c = (f32)cos(a);
        f32 s = (f32)sin(a);
        x = x * c + z * s;
        z = t * -s + z * c;
    }
};
struct W {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual u8 v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual u8 Trace(const V4 *from, const V4 *to, V4 *hit, V4 *plane);
};
struct C { char p[0x60]; W *probe; };
struct Arm {
    V4 dir; f32 len, up;
    void At(const V4 &p, V4 &r) const { r = dir * len + p; r.y = up + p.y; }
};
struct O {
    char p0[0x10]; V4 pos; C *camera; char p24[4];
    Arm arm, pos_arm;    /* match/camera_orbit.h */
};
extern "C" u8 CameraProbe_HitPlane(W *, const V4 *, const V4 *, const V4 *, V4 *);
static inline f32 Clamp(f32 v, f32 lo, f32 hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}
extern "C" f32 LeashEye_limit_turn_by_collision(const O *o, const V4 *p, const V4 *q, f32 angle) {
    V4 hit, plane;
    Arm a = o->pos_arm;
    a.dir.RotY(angle);
    V4 pa;
    a.At(*p, pa);
    V4 pb;
    o->pos_arm.At(*p, pb);
    f32 dist = (pb - pa).Mag();
    if (o->camera->probe->Trace(p, q, &hit, &plane)) {
        f32 khit = dist / (o->pos - hit).Mag();
        angle *= Clamp(khit, 0.001f, 20.0f);
        Arm b = o->arm;
        b.dir.RotY(angle);
        V4 pc, hit2;
        b.At(*p, pc);   /* ORIGINAL READS UNSET VALUE: pc.w, copied from the V4(x,y,z) result (0x801f45dc stfs f29,0x90(r1); f29 never written) */
        if (CameraProbe_HitPlane(o->camera->probe, p, &pc, &plane, &hit2)) {
            f32 khit2 = dist / (o->pos - hit2).Mag();
            angle *= Clamp(khit2, 0.001f, 20.0f);
        }
    }
    if (angle > 0.0f) return Clamp(angle, 0.001f, 20.0f);
    return Clamp(angle, -20.0f, -0.001f);
}
