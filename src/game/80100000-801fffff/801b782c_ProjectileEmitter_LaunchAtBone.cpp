/* 801b782c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProjectileEmitter_LaunchAtBone; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* X is the Projectile of 801bb320: pos, vel, yaw, owner (the one who shoots) and unit (the target). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual void *get();
};
struct X { V4 pos; V4 vel; char p20[0x38 - 0x20]; float yaw, pitch; G *owner; void *unit; char p48[0x64 - 0x48]; F8 flags; };
extern void *sda_m7708;
extern char *sda_m7504;
extern "C" {
X *ProjectileEmitter_Allocate(void *);
void ProjectileEmitter_AimAtBone(float, void *, void *, s8, const V4 *, V4 *);
double atan2(double, double);
void Projectile_StartSounds(X *);
void Character_NotifyIncomingMissile(void *, void *, float);
void HitDirections_Add(char *, const V4 *);
}
extern "C" X *ProjectileEmitter_LaunchAtBone(void *a, const V4 &p, G *obj, void *tgt, s8 e, u8 bit, F8 *fl, float f) {
    V4 loc;
    X *x = ProjectileEmitter_Allocate(a);
    if (!x) return 0;
    ProjectileEmitter_AimAtBone(f, a, tgt, e, &p, &loc);
    void *t = tgt;
    if (f >= 0.75f) t = 0;
    x->pos = p;
    x->owner = obj;
    x->unit = t;
    x->vel.x = loc.x;
    x->vel.y = loc.y;
    x->vel.z = loc.z;
    x->vel.w = loc.w;
    x->yaw = (float)atan2(x->vel.x, x->vel.z);
    x->pitch = 0.0f;
    x->flags.a0 = bit;
    if (fl) {
        x->flags.a1 = fl->a0;
        x->flags.a2 = fl->a1;
        x->flags.a3 = fl->a2;
        x->flags.a4 = fl->a3;
    } else {
        x->flags.a1 = 0;
        x->flags.a2 = 0;
        x->flags.a3 = 0;
        x->flags.a4 = 0;
    }
    x->unit = tgt;
    Projectile_StartSounds(x);
    if (x->unit) {
        if (obj->get()) Character_NotifyIncomingMissile(x->unit, obj->get(), x->yaw);
        else Character_NotifyIncomingMissile(x->unit, 0, x->yaw);
        if (x->unit == sda_m7708) HitDirections_Add(sda_m7504 + 0x104, &p);
    }
    return x;
}
