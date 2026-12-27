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
/* Names: Projectile and Emitter of 801bb320 */
#include "include/sound.h"
#include "include/shared/identity_matrix.h"
/* the base of the emitters of arrows, knives and axes; class table 8032f998, all 0 */
struct ProjectileEmitter {
    virtual void Move() = 0;
};
struct P { float x, y, z, w, vx, vy, vz, vw; float prev_x, prev_y, prev_z, prev_w; P *next; char p34[4]; float yaw, pitch; char p40[0x4c - 0x40]; FxHandle sound; };
struct E { char p[8]; M m; };
struct O { char p[8]; int used; E *sprites; char p10[8]; P *list; char p1c[0xc]; float gravity; };
struct DT { float now, step; char p8[8]; };
extern DT D_80360434;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
void FxHandle_update(FxHandle *, P *);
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
class Knives : public ProjectileEmitter {    /* its class table, 8032f9fc, is written with this source */
public:
    virtual void Move();                                                                          /* 801afbb8 */
};
void Knives::Move() {
    float dt = D_80360434.step;
    float g = 0.5f * ((O *)this)->gravity;
    float sp, dy, dv;
    P *p;
    dy = dt * (g * dt);
    dv = ((O *)this)->gravity * dt;
    M m = ((const M &)IdentityMatrix());
    sp = 25.132742f * dt;
    p = ((O *)this)->list;
    ((O *)this)->used = 0;
    for (; p; p = p->next) {
        p->prev_x = p->x;
        p->prev_y = p->y;
        p->prev_z = p->z;
        p->prev_w = p->w;
        {
            float dx = p->vx * dt;
            float dz = p->vz * dt;
            float dyy = p->vy * dt;
            p->x += dx;
            p->y += dyy;
            p->z += dz;
        }
        p->y += dy;
        p->vy += dv;
        p->pitch += sp;
        p->pitch = wrap(p->pitch, 6.2831855f);
        {
            float pa = p->pitch;
            float ya = p->yaw;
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
            m.m[0][3] = p->x;
            m.m[1][3] = p->y;
            m.m[2][3] = p->z;
        }
        ((O *)this)->sprites[((O *)this)->used].m = m;
        ((O *)this)->used++;
        if (p->sound.def) FxHandle_update(&p->sound, p);
    }
    ProjectileEmitter_UpdateCollisions((O *)this, 1);
}
