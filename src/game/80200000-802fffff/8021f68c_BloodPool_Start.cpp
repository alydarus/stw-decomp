/* 8021f68c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodPool_Start */
//CPP
#include "match/ctx.h"

// Fills a draw record: a matrix looking along dir (unit matrix when dir is vertical), placed at pos pushed sda_m7c78 along dir,
// and a colour whose alpha is at least 0x40.
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline void Sq(f32 &x) {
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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); } };
struct V4 { f32 x, y, z, w; };
static inline V3 operator+(const V4 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Col { u8 r, g, b, a; };
struct Mtx {
    f32 m[4][4];
    Mtx() {}
    Mtx(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l, f32 n, f32 o, f32 p, f32 q) {
        m[0][0] = a; m[0][1] = b; m[0][2] = c; m[0][3] = d;
        m[1][0] = e; m[1][1] = f; m[1][2] = g; m[1][3] = h;
        m[2][0] = i; m[2][1] = j; m[2][2] = k; m[2][3] = l;
        m[3][0] = n; m[3][1] = o; m[3][2] = p; m[3][3] = q;
    }
};
struct Out { V4 p; Col c; f32 x14; char p18[0x30 - 0x18]; Mtx m; int x70; };
extern "C" f32 sda_m7c78;
static inline V3 cross(const V3 &a, const V3 &b) {
    return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
extern "C" void BloodPool_Start(Out *o, const V4 *pos, const V3 *dir, const Col *col) {
    Mtx m;
    V3 p = *pos + *dir * sda_m7c78;
    if (0.0f == dir->x && 0.0f == dir->z) {
        static Mtx id(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        m = id;
    } else {
        V3 s = cross(*dir, V3(0.0f, 1.0f, 0.0f));
        f32 len = s.x * s.x + s.y * s.y + s.z * s.z;
        Sq(len);
        s *= 1.0f / len;
        V3 u = cross(s, *dir);
        m.m[0][0] = s.x; m.m[1][0] = s.y; m.m[2][0] = s.z; m.m[3][0] = 0.0f;
        m.m[0][1] = dir->x; m.m[1][1] = dir->y; m.m[2][1] = dir->z; m.m[3][1] = 0.0f;
        m.m[0][2] = u.x; m.m[1][2] = u.y; m.m[2][2] = u.z; m.m[3][2] = 0.0f;
        m.m[3][3] = 1.0f;
    }
    m.m[0][3] = p.x;
    m.m[1][3] = p.y;
    m.m[2][3] = p.z;
    o->m = m;
    o->p = *pos;
    Col c = *col;
    o->x14 = 1.0f;
    if (c.a < 0x40) c.a = 0x40;
    o->c = c;
    o->x70 = 1;
}

