/* 801377d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801377d8 */
//CPP
#include "match/ctx.h"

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
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
struct B { char p0[0x14]; V4 x14; char p24[0x445 - 0x24]; u8 x445; };
struct S { char p0[0x54]; V4 x54; char p64[0xc5 - 0x64]; u8 xc5; };
struct TE { f32 f; char p4[0x10]; };
struct TT { char p0[0x37c]; TE a[1]; };
struct Q { char p0[0x60]; int x60; char p64[0xc]; f32 x70; };
struct O {
    char p0[0x2c];
    B *x2c;
    S *x30;
    Q *x34;
    char p38[4];
    TT *x3c;
    char p40[0x54 - 0x40];
    V4 x54;
    char p64[0x7c - 0x64];
    F8 f7c;
    char p7d[2];
    u8 x7f;
};
extern "C" void fn_80136414(Q *, const V4 &, const V4 &, int);
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
extern "C" void fn_801377d8(O *o, f32 sp) {
    o->x7f = o->x2c->x445;
    o->x34->x60 = 3;
    V4 d = o->x2c->x14 - o->x30->x54; /* ORIGINAL READS UNSET VALUE: d.w is never set and is copied to x54.w (0x8013797c stfs f0) */
    f32 lim = o->x3c->a[o->x30->xc5].f;
    if (lim < sp) {
        sp = lim;
    }
    f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
    Sq(len);
    d *= 1.0f / len;
    d.x *= sp;
    d.y *= 0.0f;
    d.z *= sp;
    f32 k = 0.25f * sp;
    o->x54 = d;
    if (k < 0.15f) {
        k = 0.15f;
    }
    fn_80136414(o->x34, o->x54 + o->x30->x54, o->x30->x54, 0);
    o->x34->x70 = k;
    o->f7c.a2 = 0;
}
