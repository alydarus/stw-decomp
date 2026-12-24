/* 80223a84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldEffects_StartScorpionExplosion */
#include "match/ctx.h"
#include "match/ctx.h"
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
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
extern unsigned int D_804575a0[];
extern C D_803849c8;
extern f32 *D_80339b10[3];
extern char D_8038d9e0[];
extern void *sda_m6a54;
extern char *sda_m69c0;
extern void SpriteEffectsManager_StartBang(void *, V3 *, int);
extern void LightList_StartExplosionFlash(char *, V3 *, float);
extern const f32 sda2_m3bec, sda2_m3c10;
extern void ExplosionRings_Start(char *, V3 *, float);
extern void WorldSparks_Start(char *, V3 *, int, int, void *, V3 *);
static inline void set3(V4 *o, f32 x, f32 y, f32 z) { f32 *f = &o->x; f[0] = x; f[1] = y; f[2] = z; }

void WorldEffects_StartScorpionExplosion(void *unused, const V3 *p, float f, int unused2) {
    int lvl;
    V4 q;
    V4 v;
    f32 dd[4];
    V3 *d = (V3 *)dd;
    V4 z;
    if (D_804575a0[0]) {
        lvl = 3;
    } else {
        f32 dy, dz, len;
        dy = D_803849c8.x20 - p->y;
        dz = D_803849c8.x24 - p->z;
        d->x = D_803849c8.x1c - p->x;
        d->y = dy;
        d->z = dz;
        len = My_sqrtf(d->x * d->x + d->y * d->y + d->z * d->z);
        if (len < *D_80339b10[0]) lvl = 0;
        else if (len < *D_80339b10[1]) lvl = 1;
        else if (len < *D_80339b10[2]) lvl = 2;
        else lvl = 3;
    }
    switch (lvl) {
    case 2:
    case 3:
        SpriteEffectsManager_StartBang(sda_m6a54, (V3 *)p, 6);
    case 0:
    case 1: {
        f32 ox = 0.0f, oy = 0.0f, oz = 0.0f; { f32 qz = p->z + oz; f32 qx = p->x + ox; f32 qy = p->y + oy; q.x = qx; q.y = qy; q.z = qz; }
        LightList_StartExplosionFlash(D_8038d9e0, (V3 *)&q, 0.0f);
        { f32 vz = p->z + sda2_m3c10; f32 vx = p->x + sda2_m3c10; f32 vy = p->y + sda2_m3bec; v.x = vx; v.y = vy; v.z = vz; }
        ExplosionRings_Start(sda_m69c0 + 0x1b8, (V3 *)&v, f);
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        WorldSparks_Start(sda_m69c0 + 0x1f8, (V3 *)p, 6, 1, 0, (V3 *)&z);
        break;
    }
    }
}
