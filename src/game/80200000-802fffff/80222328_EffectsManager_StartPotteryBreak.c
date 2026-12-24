/* 80222328 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartPotteryBreak */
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
void EffectsManager_StartPotteryBreak(char *o, const V3 *p) {
    if (D_804575a0[0] == 0) {
        V4 d;
        const CameraEye *c = &D_803849c8.eye;
        V4 *pd = &d;
        set3(pd, p->x - c->x, p->y - c->y, p->z - c->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    SpriteEffectsManager_StartImpactStone(sda_m6a54, p, 0.25f, 0.5f);
    SpriteEffectsManager_StartDustObjectHit(sda_m6a54, p);
}
