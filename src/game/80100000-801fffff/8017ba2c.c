/* 8017ba2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017ba2c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; float x14, x18, x1c; } T;
typedef struct { float x0, x4, x8, xc, x10, x14, x18; char p1c[8]; T *x24; float x28, x2c; F8 f30; char p31[0xb]; char x3c[4]; } O;
typedef struct { float x0, x4; char p8[8]; } DT;
typedef struct { float x, y, z; } U3;
extern DT D_80360434;
extern float sda2_m5814;
extern float sda2_m57a8;
extern signed char sda_m6b48;
extern float sda_m6b4c;
extern void fn_8018072c(char *, O *);
extern float fn_80012ad0(float *);
extern void near2_8017cd40(O *);
extern void fn_8017c1a8(O *, V4 *);
extern double fn_802d1ea0(double, double);
extern void fn_8017bc4c(O *, float *);
extern void fn_8017bdf8(O *);
static inline void step(O *o, float dt) {
    float dx = o->x10 * dt;
    float dz = o->x18 * dt;
    float dy = o->x14 * dt;
    o->x0 += dx;
    o->x4 += dy;
    o->x8 += dz;
}
void fn_8017ba2c(O *o) {
    V4 v;
    float ang;
    if (!o->f30.a0) return;
    {
        T *t = o->x24;
        float w;
        U3 off;
        float tz, tx, ty;
        float vz, vx, vy;
        off.x = 0.0f; off.y = 1.1f; off.z = 0.0f;
        tz = t->x1c + off.z;
        tx = t->x14 + off.x;
        ty = t->x18 + off.y;
        vz = tz - o->x8;
        vx = tx - o->x0;
        vy = ty - o->x4;
        v.x = vx;
        v.w = w;
        v.y = vy;
        v.z = vz;
    }
    fn_8018072c(o->x3c, o);
    o->x2c = o->x2c + D_80360434.x4;
    if (fn_80012ad0(&o->x0) >= 320.0f || fn_80012ad0(&o->x8) >= 320.0f) {
        near2_8017cd40(o);
        return;
    }
    if (o->x28 > 3.0f) {
        near2_8017cd40(o);
        return;
    }
    {
        float xx = v.x * v.x;
        float yy = v.y * v.y;
        float zz = v.z * v.z;
        if (zz + (xx + yy) < 3.0625f) fn_8017c1a8(o, &v);
    }
    if (!o->f30.a1) return;
    o->x28 = o->x28 + D_80360434.x4;
    if (!sda_m6b48) {
        sda_m6b48 = 1;
        sda_m6b4c = 0.3f;
    }
    ang = (float)fn_802d1ea0(o->x10, o->x18);
    step(o, D_80360434.x4);
    if (!o->f30.a1) return;
    fn_8017bc4c(o, &ang);
    fn_8017bdf8(o);
    step(o, D_80360434.x4);
}
