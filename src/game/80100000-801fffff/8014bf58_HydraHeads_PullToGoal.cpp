/* 8014bf58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_PullToGoal */
//CPP
#include "match/ctx.h"

/* Written from the Xbox twin, default.xbe 0xe66c0 (same tests 0x97 / 0x94 / 0x9e, ret 0x18):
   difference through operator- (0x1ad760), flat squared length (0x1ad550), a second vector made of (x, 0, z) by the
   three-value setter (0x1ad190), its length (0x1ad980), then n = n * (len - r) / len through operator* (0x1ad7a0) and
   operator/ (0x1ad7e0, 1.0f / k inside), operator*= (0x1ad2e0) and operator+= (0x1ad260).
   Grey areas: the operators take the scale as const f32 &, as in the V4 classes of 80041050 (both * and /) and 800bb2e4;
   the Xbox build passes it by value. Pos() returns the position by value: both builds copy all four words to the stack
   (0x8014bfa8..0x8014bfc8: stfs 0x20..0x2c(r1); Xbox 0xe66f5..0xe6710) although only y is used. */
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
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(const f32 &k) const { return V4(x * k, y * k, z * k); }
    V4 operator/(const f32 &k) const { f32 i = 1.0f / k; return V4(x * i, y * i, z * i); }
    void operator*=(const f32 &k) { x *= k; y *= k; z *= k; }
    void operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; }
    f32 Mag2XZ() const { return x * x + z * z; }
    f32 Mag2() const { return x * x + y * y + z * z; }
    f32 Mag() const { return Sqrt(Mag2()); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct T { char p[0x14c]; V4 x14c[1]; V4 Pos(int i) const { return x14c[i]; } };
extern "C" { f32 sda_m7e18 = 2.0f; }
extern "C" f32 fabsf_ptr(f32 *);
extern "C" void HydraHeads_PullToGoal(T *t, u8 idx, Character *e, V4 *out, V4 *p, f32 r, f32 lim) {
    V4 v = *p - e->pos;
    f32 cy = t->Pos(idx).y;
    f32 k = 2.0f;
    if (v.Mag2XZ() > r * r) {
        V4 n(v.x, 0.0f, v.z);
        f32 len = n.Mag();
        if (e->activity.data.id != 0x97 && e->activity.data.id != 0x94 && e->activity.data.id != 0x9e && len >= lim) k *= 2.0f;
        n = n * (len - r) / len;
        if (len > lim - 5.0f) n *= sda_m7e18;
        *out += n;
    }
    f32 dy = cy - e->pos.y;
    if (fabsf_ptr(&dy) > 2.0f) {
        if (dy < 0.0f) dy += 2.0f;
        else dy -= 2.0f;
        out->y += dy * k;
    }
}
