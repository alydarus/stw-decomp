/* 8021ef84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ZombieRiseEffect_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[16];
}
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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 &nrm() {
        f32 k = 1.0f / My_sqrtf((float)(double)z * (float)(double)z + ((float)(double)x * (float)(double)x + (float)(double)y * (float)(double)y));
        x *= k;
        y *= k;
        z *= k;
        return *this;
    }
    V4 norm() const { return V4(*this).nrm(); }
};
typedef struct { int a, b; } Rnd;
typedef struct { int x0; char p4[4]; f32 x8, xc, x10; char p14[0x1c - 0x14]; int x1c; } O;
extern "C" {
extern Rnd sda13_m6630;
extern void *sda13_m6a54;
extern int Rng_range(Rnd *, int, int);
extern f32 Rng_float(Rnd *);
extern void SpriteEffectsManager_StartImpactZombieRise_b(void *, V4 *, V4 *);
extern double cos(double);
extern double sin(double);
}
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
extern "C" void ZombieRiseEffect_Update(O *o, u8 on, f32 unused) {
    if (on) {
        if (o->x0) {
            o->x0--;
        } else {
            Rng_float(&sda13_m6630);
            Rng_float(&sda13_m6630);
            if (o->x1c == 0) {
                f32 a, ang, c, s;
                f32 vx, vz;
                f32 rx, ry, rz, rw;
                o->x1c = Rng_range(&sda13_m6630, 3, 6);
                a = 2.0f * (3.1415927f * Rng_float(&sda13_m6630));
                ang = a - 6.2831855f * (float)rndi(a / 6.2831855f);
                vx = 0.0f;
                vz = 0.5f;
                c = cos(ang);
                s = sin(ang);
                V4 r(vx * c + vz * s, 0.0f, vx * -s + vz * c);
                V4 pos(o->x8 + r.x, o->xc + r.y, o->x10 + r.z, rw); /* ORIGINAL READS UNSET VALUE: rw is never set; the DOL stores the never-written saved f31 to pos.w (fix for PC port) */
                V4 n = (V4(0.0f, 0.5f, 0.0f) + r).norm(); /* ORIGINAL READS UNSET VALUE: the sum temp's w is never set (3-arg ctor); the DOL loads it from the stack and stores it to n.w (fix for PC port) */
                SpriteEffectsManager_StartImpactZombieRise_b(sda13_m6a54, &pos, &n);
            }
            o->x1c--;
        }
    }
}
