/* 801afbb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Knives_Move */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct M {
    float m[4][4];
    M() {}
    M(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct P { float x0, x4, x8, xc, x10, x14, x18, x1c; float x20, x24, x28, x2c; P *x30; char p34[4]; float x38, x3c; char p40[0x4c - 0x40]; char x4c[4]; unsigned int x50; };
struct E { char p[8]; M m; };
struct O { char p[8]; int x8; E *xc; char p10[8]; P *x18; char p1c[0xc]; float x28; };
struct DT { float x0, x4; char p8[8]; };
extern DT D_80360434;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
void FxHandle_update(char *, P *);
void ProjectileEmitter_UpdateCollisions(O *, int);
double fn_802d1e80(double);
double cos(double);
double sin(double);
}
static inline void SqrtIn(f32 &x)
{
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
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) {
    return v - p * (f32)rndi(v / p);
}
extern "C" void Knives_Move(O *o) {
    float dt = D_80360434.x4;
    float g = 0.5f * o->x28;
    float sp, dy, dv;
    P *p;
    dy = dt * (g * dt);
    dv = o->x28 * dt;
    static M ident(1.0f);
    M m = ident;
    sp = 25.132742f * dt;
    p = o->x18;
    o->x8 = 0;
    for (; p; p = p->x30) {
        p->x20 = p->x0;
        p->x24 = p->x4;
        p->x28 = p->x8;
        p->x2c = p->xc;
        {
            float dx = p->x10 * dt;
            float dz = p->x18 * dt;
            float dyy = p->x14 * dt;
            p->x0 += dx;
            p->x4 += dyy;
            p->x8 += dz;
        }
        p->x4 += dy;
        p->x14 += dv;
        p->x3c += sp;
        p->x3c = wrap(p->x3c, 6.2831855f);
        {
            float pa = p->x3c;
            float ya = p->x38;
            float sp = (f32)cos(pa);
            float cp = (f32)sin(pa);
            float sy = (f32)cos(ya);
            float cy = (f32)sin(ya);
            m.m[0][0] = sy;
            m.m[0][1] = cy * cp;
            m.m[0][2] = cy * sp;
            m.m[0][3] = 0.0f;
            m.m[1][0] = 0.0f;
            m.m[1][1] = sp;
            m.m[1][2] = -cp;
            m.m[1][3] = 0.0f;
            m.m[2][0] = -cy;
            m.m[2][1] = sy * cp;
            m.m[2][2] = sy * sp;
            m.m[0][3] = p->x0;
            m.m[1][3] = p->x4;
            m.m[2][3] = p->x8;
        }
        o->xc[o->x8].m = m;
        o->x8++;
        if (p->x50) FxHandle_update(p->x4c, p);
    }
    ProjectileEmitter_UpdateCollisions(o, 1);
}
