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
/* Names: Projectile and Emitter of 801bb320 */
#include "include/sound.h"
#include "include/shared/identity_matrix.h"
/* the base of the emitters of arrows, knives and axes; class table 8032f998, all 0 */
struct ProjectileEmitter {
    virtual void Move() = 0;
};
struct P { float x, y, z, w, vx, vy, vz, vw; float prev_x, prev_y, prev_z, prev_w; P *next; char p34[4]; float yaw, pitch; Ob *owner; Ob *unit; char p48[4]; FxHandle sound;
    char p5c[0x64 - 0x5c]; struct { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } flags; char p65[3]; int state; char p6c[4]; int effect; signed char light; };
struct E { char p[8]; M m; };
static inline float dot(P *a, P *b) { return a->vx * b->vx + a->vy * b->vy + a->vz * b->vz; }
struct Q { unsigned int count; char p4[4]; unsigned int used; E *sprites; };
struct TB { char p[0xbc]; float light_x, light_y, light_z, light_w; char pcc[0x100 - 0xcc]; };
extern "C" TB D_8038d9e0[];
struct O { char p[8]; int used; E *sprites; char p10[8]; P *list; char p1c[0xc]; float gravity; char p2c[4]; void *trails; Q *second_pool; };
extern "C" void Arrows_UpdateTrails(void *, P *, float);
extern "C" double asin(double);
struct DT { float now, step; char p8[8]; };
extern DT D_80360434;
extern "C" const float sda2_m504c;
extern "C" const float sda2_m5048;
extern "C" char *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" void FxHandle_update(FxHandle *, P *);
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
class ArrowEmitter : public ProjectileEmitter {    /* its class table, 8032fa14, is written with this source */
public:
    virtual void Move();                                                                          /* 801af14c */
};
void ArrowEmitter::Move() {
    float dt = D_80360434.step;
    float g = 0.5f * ((O *)this)->gravity;
    float dy, dv;
    P *p;
    dy = dt * (g * dt);
    dv = ((O *)this)->gravity * dt;
    M m = ((const M &)IdentityMatrix());
    p = ((O *)this)->list;
    ((O *)this)->used = 0;
    ((O *)this)->second_pool->used = 0;
    for (; p; p = p->next) {
        if (p->state == 0) {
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
            {
                float vx = p->vx, vy = p->vy, vz = p->vz;
                float len = vx * vx + vy * vy + vz * vz;
                SqrtIn(len);
                {
                    float inv = 1.0f / len;
                    vy = vy * inv;
                }
                p->pitch = -(f32)asin(vy);
            }
        } else if (p->state == 1 || p->state == 2) {
            V4 q;
            V4 r;
            {
                V3 *ps = p->unit->pos();
                float k = 0.0f;
                float qx, qz, qy;
                qx = ps->x + k;
                qy = ps->y + sda2_m504c;
                qz = ps->z + k;
                q.x = qx;
                q.z = qz;
                q.y = qy;
                ProjectileEmitter_AimAtPoint((O *)this, &q, p, &r, k);
            }
            p->vx = r.x;
            p->vy = r.y;
            p->vz = r.z;
            p->vw = r.w;
            p->yaw = (float)atan2(p->vx, p->vz);
            Character_NotifyIncomingMissile(p->unit, p->owner->vb0(), p->yaw);
            if (p->state == 2) {
                p->flags.b0 = 1;
                if (p->effect == -1) {
                    p->effect = SpriteEffectsManager_StartFireball(sda_m6a54, p, 2);
                }
            }
            p->state = 0;
        }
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
        if (p->light != -1) {
            TB *tb = &D_8038d9e0[p->light];
            tb->light_x = p->x;
            tb->light_y = p->y;
            tb->light_z = p->z;
            tb->light_w = p->w;
        }
        if (p->flags.b1) {
            Q *q = ((O *)this)->second_pool;
            if (q->used < q->count) {
                q->sprites[q->used].m = m;
                ((O *)this)->second_pool->used++;
            }
        } else {
            ((O *)this)->sprites[((O *)this)->used].m = m;
            ((O *)this)->used++;
        }
        if (p->sound.def) FxHandle_update(&p->sound, p);
    }
    Arrows_UpdateTrails(((O *)this)->trails, ((O *)this)->list, ((O *)this)->gravity);
    ProjectileEmitter_UpdateCollisions((O *)this, 1);
}
