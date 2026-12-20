/* 8018072c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018072c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Keeps a looping sound at a place going: starts it when the listener (the camera) is near enough, sets its volume by the
// distance and moves it along, and stops it when it is out of range. The distance helpers are those of 80157420.
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    Vec4 operator-(const Vec4 &b) const { return Vec4(x - b.x, y - b.y, z - b.z); }
    float LengthSq() const {
        float xx = x * x;
        float yy = y * y;
        float zz = z * z;
        return zz + (xx + yy);
    }
    float Length() const { return Sqrt(LengthSq()); }
    float DistanceTo(const Vec4 &b) const { return (*this - b).Length(); }
    float DistanceSqTo(const Vec4 &b) const { return (*this - b).LengthSq(); }
};
struct Matrix {
    float m[4][4];
    Vec4 Position() const { return Vec4(m[0][3], m[1][3], m[2][3]); }
};
struct O;
struct E { u32 x0; char p4[0x44]; Vec4 x48; int x58; float x5c; char p60[4]; float x64; float x68; char p6c[4]; float x70; float x74; O *x78;
    char p7c[0x82 - 0x7c]; u16 x82; u32 x84; };
struct P { E *x0; float x4; float x8; };
struct N { int x0; int x4; struct N *x8; };
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct D { N *x0; char p4[4]; u8 x8; char p9; u8 xa; char pb; float xc; float x10; float x14; float x18; int x1c; float x20;
    float x24; float x28; float x2c; float x30; float x34; };
struct O { u32 x0; D *x4; F8 f8; char p9[3]; P *xc; };
extern "C" {
extern u8 sda_m6cbd;
extern Matrix camera_8044ac0c;
u8 fn_80264810(E *);
void fn_80180b20(O *, const Vec4 *);
void fn_8018109c(O *);
void fn_8018072c(O *o, const Vec4 *pos);
}
static inline float EarDistanceSq(const Vec4 &v) { return (camera_8044ac0c.Position() - v).LengthSq(); }
static inline float EarDistance(const Vec4 &v) { return (camera_8044ac0c.Position() - v).Length(); }
static inline u8 playing(O *o, E *e, u32 id) {
    u8 r = 0;
    if (o == e->x78 && id == e->x84) {
        if (e->x82 != 0 || (e->x0 && fn_80264810(e))) r = 1;
    }
    return r;
}
static inline u8 busy(O *o, u8 on) {
    u8 r;
    if (!on) r = 0;
    else if (o->xc) r = playing(o, o->xc->x0, o->x0);
    else r = 0;
    return r;
}
static inline void stop(O *o) {
    u8 a = o->f8.a;
    fn_8018109c(o);
    o->f8.a = a;
}
void fn_8018072c(O *o, const Vec4 *pos) {
    if (sda_m6cbd && o->x4) {
        u8 on = o->f8.a;
        if (on && EarDistanceSq(*pos) < o->x4->xc) {
            if (!busy(o, on) && (o->x4->x1c & 0x100)) {
                fn_80180b20(o, pos);
            } else if (o->xc && (o->x4->x1c & 0x2000)) {
                E *e = o->xc->x0;
                if (playing(o, e, o->x0) && (o->x4->x1c & 0x2000)) {
                    if (0.0f != o->x4->x24) o->xc->x8 = o->x4->x20 - o->x4->x24 * EarDistance(*pos);
                    e->x48 = *pos;
                } else {
                    stop(o);
                }
            }
        } else if (busy(o, on)) {
            stop(o);
        }
    }
}
