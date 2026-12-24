/* 801f1c34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_hold_offset */
/* ORIGINAL READS UNSET VALUE: f0 at 801f1c78: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct D2 { float x, y; D2(float a, float b) : x(a), y(b) {} };
typedef unsigned char u8;
typedef float f32;
struct V4 {
f32 x, y, z, w;
    V4() {}
    V4 &operator=(const V4 &o) {
x = o.x;
y = o.y;
z = o.z;
w = o.w;
return *this;
}
    void operator*=(f32 s) {
x *= s;
y *= s;
z *= s;
}
};
inline V4 operator-(const V4 &a, const V4 &b) {
V4 r;
D3 d(a.x - b.x, a.y - b.y, a.z - b.z);
r.x = d.x;
r.y = d.y;
r.z = d.z;
return r;
}
inline V4 operator+(const V4 &a, const V4 &b) {
V4 r;
r.x = a.x + b.x;
r.y = a.y + b.y;
r.z = a.z + b.z;
return r;
}
struct V3 {
f32 x, y, z;
V3() {} V3(const V3 &o) {
x = o.x;
z = o.z;
y = o.y;
} V3 &operator=(const V3 &o) {
x = o.x;
y = o.y;
z = o.z;
return *this;
} };
inline V3 operator*(const V4 &a, f32 s) {
V3 r;
D3 sc0(a.x * s, a.y * s, a.z * s);
r.x = sc0.x;
r.y = sc0.y;
r.z = sc0.z;
return r;
}
inline V4 operator+(const V4 &a, const V3 &b) {
V4 r;
D3 d(b.x + a.x, b.y + a.y, b.z + a.z);
r.x = d.x;
r.y = d.y;
r.z = d.z;
return r;
}
struct Leash {
char pad0[0x27];
u8 hold_offset;
char pad28[0x40 - 0x28];
V4 offset;
f32 dist;
f32 hy;
};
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
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
extern "C" void LeashEye_hold_offset(Leash *t, const V4 *P, V4 *E) {
    if (t->hold_offset == 1) {
        t->offset = *E - *P;
        t->offset.y = 0.0f;
        t->offset *= 1.0f / My_sqrtf(t->offset.z * t->offset.z + (t->offset.x * t->offset.x + t->offset.y * t->offset.y));
        float dd[4];
        V3 *sc = (V3 *)dd;
        *sc = t->offset * t->dist;
        *E = *P + *sc;
        E->y = t->hy + P->y;
    }
}
