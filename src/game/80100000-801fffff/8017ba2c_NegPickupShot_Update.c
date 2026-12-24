/* 8017ba2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float x0, x4, x8, xc, x10, x14, x18; char p1c[8]; Character *x24; float x28, x2c; Bits8 f30; char p31[0xb]; char x3c[4]; } O;
typedef struct { float x0, x4; char p8[8]; } DT;
extern DT D_80360434;
extern float sda2_m5814;
extern float sda2_m57a8;
extern signed char sda_m6b48;
extern float sda_m6b4c;
extern void FxHandle_update(char *, O *);
extern float fabsf_ptr(float *);
extern void NegPickupShot_Stop(O *);
extern void NegPickupShot_test_target(O *, V4 *);
extern double atan2(double, double);
extern void NegPickupShot_test_hits(O *, float *);
extern void NegPickupShot_pass_deflection(O *);
static inline void step(O *o, float dt) {
    float dx = o->x10 * dt;
    float dz = o->x18 * dt;
    float dy = o->x14 * dt;
    o->x0 += dx;
    o->x4 += dy;
    o->x8 += dz;
}
void NegPickupShot_Update(O *o) {
    V4 v;
    float ang;
    if (!o->f30.b0) return;
    {
        Character *t = o->x24;
        float w;
        V3 off;
        float tz, tx, ty;
        float vz, vx, vy;
        off.x = 0.0f; off.y = 1.1f; off.z = 0.0f;
        tz = t->pos.z + off.z;
        tx = t->pos.x + off.x;
        ty = t->pos.y + off.y;
        vz = tz - o->x8;
        vx = tx - o->x0;
        vy = ty - o->x4;
        v.x = vx;
        v.w = w;
        v.y = vy;
        v.z = vz;
    }
    FxHandle_update(o->x3c, o);
    o->x2c = o->x2c + D_80360434.x4;
    if (fabsf_ptr(&o->x0) >= 320.0f || fabsf_ptr(&o->x8) >= 320.0f) {
        NegPickupShot_Stop(o);
        return;
    }
    if (o->x28 > 3.0f) {
        NegPickupShot_Stop(o);
        return;
    }
    {
        float xx = v.x * v.x;
        float yy = v.y * v.y;
        float zz = v.z * v.z;
        if (zz + (xx + yy) < 3.0625f) NegPickupShot_test_target(o, &v);
    }
    if (!o->f30.b1) return;
    o->x28 = o->x28 + D_80360434.x4;
    if (!sda_m6b48) {
        sda_m6b48 = 1;
        sda_m6b4c = 0.3f;
    }
    ang = (float)atan2(o->x10, o->x18);
    step(o, D_80360434.x4);
    if (!o->f30.b1) return;
    NegPickupShot_test_hits(o, &ang);
    NegPickupShot_pass_deflection(o);
    step(o, D_80360434.x4);
}
