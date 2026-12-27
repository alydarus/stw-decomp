/* 80222f54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldEffects_StartExplosion */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct D2 { float x, y; D2(float a, float b) : x(a), y(b) {} };
#include "match/ctx.h"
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
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char p[0x1c]; f32 x1c, x20, x24; } C;
extern "C" void *D_804575a0[];
extern "C" C D_803849c8;
extern "C" f32 *D_80339b10[3];
extern "C" char D_8038d9e0[];
extern "C" void *sda_m6a54;
extern "C" char *sda_m69c0;
extern "C" void SpriteEffectsManager_StartBang(void *, const V3 *, int);
extern "C" void LightList_StartExplosionFlash(char *, const V3 *, float);
extern "C" void WorldSparks_Start(char *, const V3 *, int, int, void *, const V3 *);
extern "C" void SoundSystem_PlayAt(int, const V3 *, int);
extern "C" void WorldEffects_OnFarExplosion_stub(char *, const V3 *, int);
extern "C" void SpriteEffectsManager_StartDustExplosionSize0(void *, const V3 *);
extern "C" void SpriteEffectsManager_StartDustExplosionSize1(void *, const V3 *);
extern "C" void SpriteEffectsManager_StartDustExplosionSize2(void *, const V3 *);
extern "C" void SpriteEffectsManager_StartDustExplosionSize3(void *, const V3 *);
extern "C" void SpriteEffectsManager_StartDustExplosionSize4(void *, const V3 *);
extern "C" void SpriteEffectsManager_StartDustExplosionSize5(void *, const V3 *);
extern "C" int ExplosionRings_Start(char *, const V3 *, f32);
extern "C" void SpriteEffectsManager_StartImpactExplosionMode1(void *, const V3 *, f32, f32);
extern "C" void SpriteEffectsManager_StartImpactExplosionMode2(void *, const V3 *, f32, f32);
extern "C" void SpriteEffectsManager_StartImpactExplosionMode3(void *, const V3 *, f32, f32);
extern "C" const float sda2_m3c10;
extern "C" { extern const float sda2_m3bf0 = 0.16666667f; }
extern "C" const float sda2_m3bec;
static inline void setzxy(V4 *v, f32 x, f32 y, f32 z) { v->z = z; v->x = x; v->y = y; }
static inline void setxyz(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
extern "C" void WorldEffects_StartExplosion(void *unused, const V3 *p, long t, int mode, f32 f) {
    int type;
    int lvl;
    int sub;
    V4 q;
    V4 q2;
    f32 dd[4];
    V3 *d = (V3 *)dd;
    V4 z;
    type = t;
    switch (type) {
    case 0:
        SoundSystem_PlayAt(0x10, p, 0);
        break;
    case 1:
        SoundSystem_PlayAt(0xf, p, 0);
        break;
    case 2:
    default:
        SoundSystem_PlayAt(0xe, p, 0);
        break;
    case 3:
        SoundSystem_PlayAt(0xd, p, 0);
        break;
    case 4:
        SoundSystem_PlayAt(0xc, p, 0);
        break;
    }
    sub = type % 6;
    if (D_804575a0[0]) {
        lvl = 3;
    } else {
        f32 dy, dz, len;
        int k;
        dy = D_803849c8.x20 - p->y;
        dz = D_803849c8.x24 - p->z;
        d->x = D_803849c8.x1c - p->x;
        d->y = dy;
        d->z = dz;
        len = My_sqrtf(d->x * d->x + d->y * d->y + d->z * d->z);
        k = type >= 6 ? type - 6 : type;
        if (len < D_80339b10[0][k]) lvl = 0;
        else if (len < D_80339b10[1][k]) lvl = 1;
        else if (len < D_80339b10[2][k]) lvl = 2;
        else lvl = 3;
    }
    switch (lvl) {
    case 2:
    case 3:
        SpriteEffectsManager_StartBang(sda_m6a54, p, type);
        if (mode == 2) {
            WorldEffects_OnFarExplosion_stub(sda_m69c0, p, sub);
        }
    case 0:
        switch (sub) {
        case 0:
        case 6:
            SpriteEffectsManager_StartDustExplosionSize0(sda_m6a54, p);
            break;
        case 1:
        case 7:
            SpriteEffectsManager_StartDustExplosionSize1(sda_m6a54, p);
            break;
        case 2:
        case 8:
            SpriteEffectsManager_StartDustExplosionSize2(sda_m6a54, p);
            break;
        case 3:
        case 9:
            SpriteEffectsManager_StartDustExplosionSize3(sda_m6a54, p);
            break;
        case 4:
        case 10:
            SpriteEffectsManager_StartDustExplosionSize4(sda_m6a54, p);
            break;
        case 5:
        case 11:
            SpriteEffectsManager_StartDustExplosionSize5(sda_m6a54, p);
            break;
        }
    case 1: {
        f32 oy = sda2_m3bf0 * (f32)sub;
        { f32 c = 0.0f; f32 qz = p->z + c; f32 qx = p->x + c; f32 qy = p->y + oy; q.x = qx; q.y = qy; q.z = qz; }
        LightList_StartExplosionFlash(D_8038d9e0, (V3 *)&q, oy);
        { f32 zz = p->z + sda2_m3c10; f32 xx = p->x + sda2_m3c10; f32 yy = p->y + sda2_m3bec; q2.x = xx; q2.y = yy; q2.z = zz; }
        ExplosionRings_Start(sda_m69c0 + 0x1b8, (V3 *)&q2, f);
        {
            f32 a = 0.04f * (f32)sub + 0.75f;
            f32 b = 0.3f * (f32)sub + 0.3f;
            if (mode == 1) {
                SpriteEffectsManager_StartImpactExplosionMode1(sda_m6a54, p, b, a);
            } else if (mode == 2) {
                SpriteEffectsManager_StartImpactExplosionMode2(sda_m6a54, p, b, a);
            } else if (mode == 3) {
                SpriteEffectsManager_StartImpactExplosionMode3(sda_m6a54, p, b, a);
            }
        }
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        WorldSparks_Start(sda_m69c0 + 0x1f8, p, type, 1, 0, (V3 *)&z);
        break;
    }
    }
}

/* how near the camera has to be for levels 0, 1 and 2, for six types of explosion (12 types share them in pairs) */
static const f32 D_803082a0[6] = { 2.0f, 3.0f, 5.0f, 7.0f, 10.0f, 13.0f };
static const f32 D_80308288[6] = { 5.0f, 5.0f, 10.0f, 15.0f, 25.0f, 30.0f };
static const f32 D_80308270[6] = { 10.0f, 15.0f, 25.0f, 40.0f, 50.0f, 60.0f };
extern "C" f32 *D_80339b10[3] = { (f32 *)D_803082a0, (f32 *)D_80308288, (f32 *)D_80308270 };
