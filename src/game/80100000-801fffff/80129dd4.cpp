/* 80129dd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80129dd4 */
//CPP
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    void sub(const V4 &a, const V4 &b) { set(a.x - b.x, a.y - b.y, a.z - b.z); }
    void mul(const V4 &a, f32 k) { set(a.x * k, a.y * k, a.z * k); }
    void sub2(const V4 &a, const V4 &b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    void mul2(const V4 &a, f32 k) { x = a.x * k; y = a.y * k; z = a.z * k; }
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct Fl { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct P {
    char p0[0x14]; V4 pos;        /* 0x14 */
    char p24[0x58 - 0x24]; V4 old; /* 0x58 */
    char p68[0x30c - 0x68]; Fl f30c;
};
struct O {
    char p0[0x2c]; P *p;          /* 0x2c */
    char p30[0x44 - 0x30]; V4 v;  /* 0x44 */
    char p54[0x74 - 0x54]; Fl f74;
};
extern "C" f32 fn_80012ad0(f32 *);
extern "C" f32 sda13_m7e40;
extern "C" f32 sda13_m8000;
extern "C" f32 sda13_m7e3c;
extern "C" void fn_80129dd4(O *o);
void fn_80129dd4(O *o)
{
    P *p = o->p;
    /* ORIGINAL READS UNSET VALUE: the V4(x, y, z) ctor leaves w unset, s.w stored from never-set f13 (fix for PC port) */
    V4 s = (p->pos - p->old) * sda13_m7e40 * sda13_m8000 + o->v * sda13_m7e3c;
    f32 lim = 0.025f * sda13_m8000;
    static f32 unused = 5.0f;
    if (fn_80012ad0(&s.x) < lim && fn_80012ad0(&s.z) < lim) {
        o->v.x = 0.0f;
        o->v.y = 0.0f;
        o->v.z = 0.0f;
        o->f74.b5 = 1;
    } else {
        o->v = s;
        o->f74.b5 = 0;
        if (o->p->f30c.b1) {
            f32 xx = o->v.x * o->v.x;
            f32 zz = o->v.z * o->v.z;
            if (xx + zz > 4.0f) {
                f32 inv = 1.0f / My_sqrtf(zz + (xx + o->v.y * o->v.y));
                o->v.x *= inv;
                o->v.y *= inv;
                o->v.z *= inv;
                o->v.x *= 2.0f;
                o->v.z *= 2.0f;
            }
        }
    }
}
