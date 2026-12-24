/* 8017ba2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w, vel_x, vel_y, vel_z; char p1c[8]; Character *target; float age, hit_time; Bits8 flags30; char p31[0xb]; char sound[4]; } O;
typedef struct { float now, step; char p8[8]; } DT;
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
    float dx = o->vel_x * dt;
    float dz = o->vel_z * dt;
    float dy = o->vel_y * dt;
    o->x += dx;
    o->y += dy;
    o->z += dz;
}
void NegPickupShot_Update(O *o) {
    V4 v;
    float ang;
    if (!o->flags30.b0) return;
    {
        Character *t = o->target;
        float w;
        V3 off;
        float tz, tx, ty;
        float vz, vx, vy;
        off.x = 0.0f; off.y = 1.1f; off.z = 0.0f;
        tz = t->pos.z + off.z;
        tx = t->pos.x + off.x;
        ty = t->pos.y + off.y;
        vz = tz - o->z;
        vx = tx - o->x;
        vy = ty - o->y;
        v.x = vx;
        v.w = w;
        v.y = vy;
        v.z = vz;
    }
    FxHandle_update(o->sound, o);
    o->hit_time = o->hit_time + D_80360434.step;
    if (fabsf_ptr(&o->x) >= 320.0f || fabsf_ptr(&o->z) >= 320.0f) {
        NegPickupShot_Stop(o);
        return;
    }
    if (o->age > 3.0f) {
        NegPickupShot_Stop(o);
        return;
    }
    {
        float xx = v.x * v.x;
        float yy = v.y * v.y;
        float zz = v.z * v.z;
        if (zz + (xx + yy) < 3.0625f) NegPickupShot_test_target(o, &v);
    }
    if (!o->flags30.b1) return;
    o->age = o->age + D_80360434.step;
    if (!sda_m6b48) {
        sda_m6b48 = 1;
        sda_m6b4c = 0.3f;
    }
    ang = (float)atan2(o->vel_x, o->vel_z);
    step(o, D_80360434.step);
    if (!o->flags30.b1) return;
    NegPickupShot_test_hits(o, &ang);
    NegPickupShot_pass_deflection(o);
    step(o, D_80360434.step);
}
