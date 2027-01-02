/* 801afbb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Knives_Move; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The flight of the knives, once a frame: gravity and four turns a second, then the matrix of the model and the sound. Unlike the arrows (801af14c)
 * and the axes (801af710) a knife never takes a new aim, whatever its state is. */
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Matrix {
    float m[4][4];
    Matrix() {}
    Matrix(float d) {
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
struct Projectile { float x, y, z, w, vx, vy, vz, vw; float prev_x, prev_y, prev_z, prev_w; Projectile *next; char p34[4]; float yaw, pitch; char p40[0x4c - 0x40]; FxHandle sound; };
struct Sprite { char p[8]; Matrix m; };
struct Emitter { char p[8]; int used; Sprite *sprites; char p10[8]; Projectile *list; char p1c[0xc]; float gravity; };
struct FrameClock { float now, step; char p8[8]; };
extern FrameClock D_80360434;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
void FxHandle_update(FxHandle *, Projectile *);
void ProjectileEmitter_UpdateCollisions(Emitter *, int);
double asin(double);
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
    float half_gravity = 0.5f * ((Emitter *)this)->gravity;
    float turn, fall, speed_gained;
    Projectile *knife;
    fall = dt * (half_gravity * dt);
    speed_gained = ((Emitter *)this)->gravity * dt;
    Matrix model = ((const Matrix &)IdentityMatrix());
    turn = 25.132742f * dt;     /* four turns a second */
    knife = ((Emitter *)this)->list;
    ((Emitter *)this)->used = 0;
    for (; knife; knife = knife->next) {
        knife->prev_x = knife->x;
        knife->prev_y = knife->y;
        knife->prev_z = knife->z;
        knife->prev_w = knife->w;
        {
            float step_x = knife->vx * dt;
            float step_z = knife->vz * dt;
            float step_y = knife->vy * dt;
            knife->x += step_x;
            knife->y += step_y;
            knife->z += step_z;
        }
        knife->y += fall;
        knife->vy += speed_gained;
        knife->pitch += turn;
        knife->pitch = wrap(knife->pitch, 6.2831855f);
        {
            float pitch = knife->pitch;
            float yaw = knife->yaw;
            float cos_pitch = (f32)cos(pitch);
            float sin_pitch = (f32)sin(pitch);
            float cos_yaw = (f32)cos(yaw);
            float sin_yaw = (f32)sin(yaw);
            model.m[0][0] = cos_yaw;
            model.m[0][1] = sin_yaw * sin_pitch;
            model.m[0][2] = sin_yaw * cos_pitch;
            model.m[0][3] = 0.0f;
            model.m[1][0] = 0.0f;
            model.m[1][1] = cos_pitch;
            model.m[1][2] = -sin_pitch;
            model.m[1][3] = 0.0f;
            model.m[2][0] = -sin_yaw;
            model.m[2][1] = cos_yaw * sin_pitch;
            model.m[2][2] = cos_yaw * cos_pitch;
            model.m[0][3] = knife->x;
            model.m[1][3] = knife->y;
            model.m[2][3] = knife->z;
        }
        ((Emitter *)this)->sprites[((Emitter *)this)->used].m = model;
        ((Emitter *)this)->used++;
        if (knife->sound.def) FxHandle_update(&knife->sound, knife);
    }
    ProjectileEmitter_UpdateCollisions((Emitter *)this, 1);
}
