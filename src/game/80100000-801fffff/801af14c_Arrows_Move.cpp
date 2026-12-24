/* 801af14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Arrows_Move */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
typedef unsigned short u16;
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
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Ob { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V3 *pos(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual struct Character *vb0(); };
struct P { float x0, x4, x8, xc, x10, x14, x18, x1c; float x20, x24, x28, x2c; P *x30; char p34[4]; float x38, x3c; Ob *x40; Ob *x44; char p48[4]; char x4c[4]; unsigned int x50;
    char p54[0x64 - 0x54]; struct { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } b64; char p65[3]; int x68; char p6c[4]; int x70; signed char x74; };
struct E { char p[8]; M m; };
static inline float dot(P *a, P *b) { return a->x10 * b->x10 + a->x14 * b->x14 + a->x18 * b->x18; }
struct Q { unsigned int x0; char p4[4]; unsigned int x8; E *xc; };
struct TB { char p[0xbc]; float xbc, xc0, xc4, xc8; char pcc[0x100 - 0xcc]; };
extern "C" TB D_8038d9e0[];
struct O { char p[8]; int x8; E *xc; char p10[8]; P *x18; char p1c[0xc]; float x28; char p2c[4]; void *x30; Q *x34; };
extern "C" void Arrows_UpdateTrails(void *, P *, float);
extern "C" double asin(double);
struct DT { float x0, x4; char p8[8]; };
extern DT D_80360434;
extern "C" const float sda2_m504c;
extern "C" const float sda2_m5048;
extern "C" char *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" void FxHandle_update(char *, P *);
extern "C" void ProjectileEmitter_UpdateCollisions(O *, int);
extern "C" int MagicDusts_Start(char *, P *, int, float, float);
extern "C" void ProjectileEmitter_AimAtPoint(O *, V4 *, P *, V4 *, float);
extern "C" void Character_NotifyIncomingMissile(Ob *, struct Character *, float);
extern "C" int SpriteEffectsManager_StartFireball(void *, P *, int);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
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
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
extern "C" void Arrows_Move(O *o) {
    float dt = D_80360434.x4;
    float g = 0.5f * o->x28;
    float dy, dv;
    P *p;
    dy = dt * (g * dt);
    dv = o->x28 * dt;
    static M ident(1.0f);
    M m = ident;
    p = o->x18;
    o->x8 = 0;
    o->x34->x8 = 0;
    for (; p; p = p->x30) {
        if (p->x68 == 0) {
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
            {
                float vx = p->x10, vy = p->x14, vz = p->x18;
                float len = vx * vx + vy * vy + vz * vz;
                SqrtIn(len);
                {
                    float inv = 1.0f / len;
                    vy = vy * inv;
                }
                p->x3c = -(f32)asin(vy);
            }
        } else if (p->x68 == 1 || p->x68 == 2) {
            V4 q;
            V4 r;
            {
                V3 *ps = p->x44->pos();
                float k = 0.0f;
                float qx, qz, qy;
                qx = ps->x + k;
                qy = ps->y + sda2_m504c;
                qz = ps->z + k;
                q.x = qx;
                q.z = qz;
                q.y = qy;
                ProjectileEmitter_AimAtPoint(o, &q, p, &r, k);
            }
            p->x10 = r.x;
            p->x14 = r.y;
            p->x18 = r.z;
            p->x1c = r.w;
            p->x38 = (float)atan2(p->x10, p->x18);
            Character_NotifyIncomingMissile(p->x44, p->x40->vb0(), p->x38);
            if (p->x68 == 2) {
                p->b64.b0 = 1;
                if (p->x70 == -1) {
                    p->x70 = SpriteEffectsManager_StartFireball(sda_m6a54, p, 2);
                }
            }
            p->x68 = 0;
        }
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
        if (p->x74 != -1) {
            TB *tb = &D_8038d9e0[p->x74];
            tb->xbc = p->x0;
            tb->xc0 = p->x4;
            tb->xc4 = p->x8;
            tb->xc8 = p->xc;
        }
        if (p->b64.b1) {
            Q *q = o->x34;
            if (q->x8 < q->x0) {
                q->xc[q->x8].m = m;
                o->x34->x8++;
            }
        } else {
            o->xc[o->x8].m = m;
            o->x8++;
        }
        if (p->x50) FxHandle_update(p->x4c, p);
    }
    Arrows_UpdateTrails(o->x30, o->x18, o->x28);
    ProjectileEmitter_UpdateCollisions(o, 1);
}
