/* 8018d0d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018d0d0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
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
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 Scale(f32 k) const { V4 r; r.x = x * k; r.y = y * k; r.z = z * k; return r; } };
struct P {
    char p0[6];
    u16 x6;
    char p8[0x14 - 8];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 x50;
    char p54[0x320 - 0x54];
    f32 x320;
    char p324[0x450 - 0x324];
    char x450[4];
};
struct H { char p0[0x2c]; P *x2c; };
struct K { char p0[0x100]; int x100; };
struct AI {
    char p0[0x28];
    K *x28;
    P *x2c;
    H *x30;
    char p34[0xf8 - 0x34];
    P *xf8;
    int xfc;
    char p100[0x104 - 0x100];
    f32 x104;
    f32 x108;
};
extern "C" double fn_802d1ea0(double, double);
extern "C" f32 fn_80012ad0(f32 *);
extern "C" u8 fn_8008a818(char *, V4 *, V4 *, V4 *);
extern "C" void fn_8018d4f4(AI *, int);
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
extern "C" void fn_8018d0d0(AI *a) {
    P *me = a->x2c;
    if (me->x320 > 225.0f && me->x320 < a->x104) {
        V4 df = a->x30->x2c->pos - me->pos;
        f32 v = wrap((f32)fn_802d1ea0(df.x, df.z) - a->x2c->x50, 6.2831855f);
        if (fn_80012ad0(&v) < 0.07853982f) {
            f32 len = df.x * df.x + df.y * df.y + df.z * df.z;
            Sq(len);
            f32 inv = 1.0f / len;
            V4 s = a->x2c->pos;
            df *= inv;
            V4 e = a->x30->x2c->pos + df; /* ORIGINAL READS UNSET VALUE: e.w is never set; the DOL stores a never-written register (0x8018d338 stfs f28, 0x2c(r1)) */
            V4 out;
            if (fn_8008a818(a->x2c->x450, &s, &e, &out)) {
                return;
            }
            P *t = a->x30->x2c;
            a->xf8 = t;
            if (t) {
                a->xfc = t->x6;
            }
            fn_8018d4f4(a, 2);
            switch (a->x28->x100) {
            case 0x2f: /* same value as the next case, but its own code in the DOL (0x8018d3a8 and 0x8018d3b4) */
                a->x108 = 0.0f;
                break;
            case 0x2e:
            case 0x30:
                a->x108 = 0.0f;
                break;
            case 9:
                a->x108 = 10.0f;
                break;
            }
        }
    }
}
