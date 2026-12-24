/* 801e7fa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Vec4_move_towards */
/* ORIGINAL READS UNSET VALUE: f0 at 801e8174: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Moves from towards to by step and stops there: out is the new point.
   The vector constructor leaves w unset: the DOL stores f0, whatever it holds, to out->w at 0x801e8174. */
extern "C" double __frsqrte(double);
extern float D_804782E0[16];    /* not a number */
static inline float My_sqrtf(float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        float tmp = x;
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
struct Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(float a, float b, float c) : x(a), y(b), z(c) {}
    float Length() const { return My_sqrtf(x * x + y * y + z * z); }
    Vector4 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
};
inline Vector4 operator+(const Vector4 &a, const Vector4 &b) { return Vector4(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector4 operator-(const Vector4 &a, const Vector4 &b) { return Vector4(a.x - b.x, a.y - b.y, a.z - b.z); }
extern "C" void Vec4_move_towards(const Vector4 *from, const Vector4 *to, Vector4 *out, float step) {
    Vector4 d(to->x - from->x, to->y - from->y, to->z - from->z);
    float len = d.Length();
    if (len == 0.0f) {
        *out = *to;
        return;
    }
    float t = step / len;
    if (t >= 1.0f) {
        *out = *to;
    } else if (t <= 0.0f) {
        *out = *from;
    } else {
        d *= t;
        *out = *from + d;
    }
}
