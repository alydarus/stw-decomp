/* 800389f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_UseBallista_UpdateAI */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual V4 *pos(); };
typedef struct { char p[0x44]; int kind; char p48[0x15c - 0x48]; float eye_yaw; float eye_pitch; char p164[0x174 - 0x164]; char muzzle[0x1b8 - 0x174]; int muzzle_index; } S5c;
typedef struct { char p[0x20]; W *owner; char p24[0x5c - 0x24]; S5c *ballista; char p60[0x74 - 0x60]; W *target; char p78[0x8c - 0x78]; float *time_left; } O;
extern "C" {
float sda_m7fa0 = 5e+01f;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern void Ent_BALLISTA3_TurnYawDown(S5c *);
extern void Ent_BALLISTA3_TurnYawUp(S5c *);
extern void Ent_BALLISTA3_TurnPitchUp(S5c *);
extern void Ent_BALLISTA3_TurnPitchDown(S5c *);
extern u8 Ent_BALLISTA3_CanFire(S5c *);
extern void Ent_BALLISTA3_Fire(S5c *);
extern void Order_UseBallista_Fire(O *, V4 *);
extern double __frsqrte(double);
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
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void nrm(V4 *v) {
    float k = 1.0f / My_sqrtf((float)(double)v->z * (float)(double)v->z + ((float)(double)v->x * (float)(double)v->x + (float)(double)v->y * (float)(double)v->y));
    v->x *= k;
    v->y *= k;
    v->z *= k;
}
static inline void scl(V4 *v, float s) { v->x *= s; v->y *= s; v->z *= s; }
extern "C" void Order_UseBallista_UpdateAI(O *o) {
    float dx, dy, dz, nx; /* nx = dx kept as its own variable: the copy is what schedules the x fsubs before the t->y load */
    float a, p;
    float k0 = 0.0f;
    if (!o->target) return;
    if (o->ballista->kind == 0) {
        V4 *t = (V4 *)(o->ballista->muzzle + o->ballista->muzzle_index * 16);
        const V4 *q = o->target->pos();
        nx = q->x - t->x; dx = nx;
        dy = q->y - t->y;
        dz = q->z - t->z;
    } else {
        const V4 *t = o->owner->pos();
        const V4 *q = o->target->pos();
        nx = q->x - t->x; dx = nx;
        dy = q->y - t->y;
        dz = q->z - t->z;
    }
    {
        float yaw = (float)atan2(dx, dz) - o->ballista->eye_yaw;
        a = WRAP(yaw);
    }
    {
        float pit = (1.5707964f - (float)atan2(My_sqrtf(dx * dx + k0 + dz * dz), dy)) - o->ballista->eye_pitch;
        p = WRAP(pit);
    }
    if (fabsf_ptr(&a) > 0.017453292f) {
        if (a < 0.0f) Ent_BALLISTA3_TurnYawDown(o->ballista);
        else Ent_BALLISTA3_TurnYawUp(o->ballista);
    } else if (fabsf_ptr(&p) > 0.017453292f) {
        if (p > 0.0f) Ent_BALLISTA3_TurnPitchDown(o->ballista);
        else Ent_BALLISTA3_TurnPitchUp(o->ballista);
    } else if (Ent_BALLISTA3_CanFire(o->ballista)) {
        if (!o->time_left || *o->time_left <= 1.0f) {
            V4 n;
            float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the never-set saved f28 to n.w (stfs f28 0x24(r1)) (fix for PC port) */
            set4(&n, nx, dy, dz, w);
            nrm(&n);
            scl(&n, sda_m7fa0);
            Order_UseBallista_Fire(o, &n);
            Ent_BALLISTA3_Fire(o->ballista);
        }
    }
}
