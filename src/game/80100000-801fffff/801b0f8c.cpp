/* 801b0f8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b0f8c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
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
struct X { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x24]; };
struct Q { char p[0x188]; X *x188; M *x18c; };
struct P { float x0, x4, x8, xc, x10, x14, x18, x1c; float x20, x24, x28, x2c; P *x30; char p34[0x44 - 0x34]; Q *x44; char p48[4]; char x4c[4]; unsigned int x50; };
struct E { char p[8]; M m; };
struct O { char p[8]; int x8; E *xc; char p10[8]; P *x18; char p1c[0xc]; float x28; };
struct DT { float x0, x4; char p8[8]; };
extern DT D_80360434;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
extern M D_803c76ac;
extern s8 sda_m6940;
extern f32 sda_m6944;
void fn_8018072c(char *, P *);
void fn_801b1948(O *, int);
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
static inline M *getm(Q *q)
{
    u8 idx;
    if (q->x188 == 0) return &D_803c76ac;
    idx = q->x188->x624[0];
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
extern "C" void fn_801b0f8c(O *o) {
    float dt = D_80360434.x4;
    P *p;
    if (!sda_m6940) {
        sda_m6944 = 0.1f;
        sda_m6940 = 1;
    }
    p = o->x18;
    o->x8 = 0;
    for (; p; p = p->x30) {
        if (p->x44) {
            X *a = p->x44->x188;
            M *tm = (a == 0) ? &D_803c76ac : &p->x44->x18c[(a->x624[0] < a->x4) ? a->x624[0] : a->x624[0]];
            float dx = tm->m[0][3] - p->x0;
            float dy = tm->m[1][3] - p->x4;
            float dz = tm->m[2][3] - p->x8;
            float d = dx * dx + dy * dy + dz * dz;
            float sp;
            SqrtIn(d);
            {
                float a2 = p->x10 * p->x10;
                float b2 = p->x14 * p->x14;
                float c2 = p->x18 * p->x18;
                sp = c2 + (a2 + b2);
            }
            SqrtIn(sp);
            {
                float k, inv;
                inv = 1.0f / d;
                k = sda_m6944 * sp;
                float dd[4];
                struct V3 { float x, y, z; } *t = (struct V3 *)dd;
                t->x = dx * k;
                t->y = dy * k;
                t->z = dz * k;
                {
                    float ux = t->x * inv;
                    float uy = t->y * inv;
                    float uz = t->z * inv;
                    p->x10 += ux;
                    p->x14 += uy;
                    p->x18 += uz;
                }
            }
            {
                float len;
                float a2 = p->x10 * p->x10;
                float b2 = p->x14 * p->x14;
                float c2 = p->x18 * p->x18;
                len = c2 + (a2 + b2);
                SqrtIn(len);
                {
                    float s = sp / len;
                    p->x10 *= s;
                    p->x14 *= s;
                    p->x18 *= s;
                }
            }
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
        }
        static M ident(1.0f);
        M m = ident;
        m.m[0][3] += p->x0;
        m.m[1][3] += p->x4;
        m.m[2][3] += p->x8;
        o->xc[o->x8].m = m;
        o->x8++;
        if (p->x50) fn_8018072c(p->x4c, p);
    }
    fn_801b1948(o, 1);
}
