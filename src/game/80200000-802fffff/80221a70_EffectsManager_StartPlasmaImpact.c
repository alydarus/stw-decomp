/* 80221a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartPlasmaImpact */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern unsigned D_804575a0[];
#include "match/camera.h"
extern void *sda_m6a54;
extern void WorldSparks_Start(void *, const V3 *, int, int, void *, void *);
extern void SpriteEffectsManager_StartDustObjectHit(void *, const V3 *);
extern void SpriteEffectsManager_StartImpactWood(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartImpactDestructableKind3(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartImpactStone(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartImpactShieldDebris(void *, const V3 *, float, float);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
extern void SpriteEffectsManager_StartImpactFireball(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartDustPlasmaImpact(void *, const V3 *);
void EffectsManager_StartPlasmaImpact(char *o, const V3 *p, const void *unused, int unused2) {
    if (D_804575a0[0] == 0) {
        V4 d;
        const CameraEye *c = &D_803849c8.eye;
        V4 *pd = &d;
        set3(pd, p->x - c->x, p->y - c->y, p->z - c->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    {
        V4 s;
        s.x = 0.0f;
        s.y = 0.0f;
        s.z = 0.0f;
        WorldSparks_Start(o + 0x1f8, p, 0xd, 1, 0, &s);
    }
    SpriteEffectsManager_StartDustPlasmaImpact(sda_m6a54, p);
}
