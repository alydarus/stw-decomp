/* 80163650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraProbe_MoveOneUnit */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern float D_804782E0[16];    /* not a number */
static inline float sqrtf(float x) {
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
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec4 operator+(const Vec4 &v) const { return Vec4(x + v.x, y + v.y, z + v.z); }
    Vec4 operator-(const Vec4 &v) const { return Vec4(x - v.x, y - v.y, z - v.z); }
    Vec4 operator*(float k) const { return Vec4(x * k, y * k, z * k); }
    void operator*=(float k) { x *= k; y *= k; z *= k; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
extern "C" Vec4 CameraProbe_MoveOneUnit(void *self, const Vec4 *from, const Vec4 *to, u8 nearer);
/* a point one unit from `from`, on the side of `to` or on the far side */
Vec4 CameraProbe_MoveOneUnit(void *self, const Vec4 *from, const Vec4 *to, u8 nearer) {
    Vec4 step = *to - *from;
    step *= 1.0f / step.Length();
    if (nearer) return *from + step;
    return *from - step;
}
