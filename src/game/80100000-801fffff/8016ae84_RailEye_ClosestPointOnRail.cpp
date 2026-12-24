/* RailEye_ClosestPointOnRail @ 8016ae84  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra) */
/* ORIGINAL READS UNSET VALUE: f6 at 8016aeec: nothing in the function sets it before the read (a fourth component left out). */
/* GC reads vectors through r3-r5 and writes all four output components through r6; Xbox 0x257f0 takes four pointers, subtracts at 0x1ad760, divides at 0x1ad7e0, dots at 0x1ad4d0, normalises at 0x1ad8b0 and copies at 0x1ad6f0. GC writes the uninitialised w from an untouched FPR. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator/(f32 k) const { f32 inv = 1.0f / k; return V4(x * inv, y * inv, z * inv); }
    f32 dot(const V4 &o) const { return x * o.x + y * o.y + z * o.z; }
    f32 mag2() const { return x * x + y * y + z * z; }
    f32 len() const { return My_sqrtf(mag2()); }
    V4 &normalize() { f32 inv = 1.0f / len(); x *= inv; y *= inv; z *= inv; return *this; }
};

extern "C" void RailEye_ClosestPointOnRail(const V4 *a, const V4 *b, const V4 *p, V4 *out) {
    V4 d = *b - *a;
    V4 q = *p - *a;
    f32 len = d.len();
    f32 t = q.dot(d / len);
    t = t < 0.0f ? 0.0f : (t < len ? t : len);
    *out = *a + d.normalize() * t;
}
