/* 80221a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80221a70 */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern unsigned D_804575a0[];
#include "match/camera.h"
extern void *sda_m6a54;
extern void fn_8021d4f4(void *, const V3 *, int, int, void *, void *);
extern void SpriteEffectsManager_StartDust_8019735c(void *, const V3 *);
extern void SpriteEffectsManager_StartImpact_80196db4(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartImpact_80196f4c(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartImpact_80196ec4(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartImpact_80196e3c(void *, const V3 *, float, float);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
extern void SpriteEffectsManager_StartImpact_80196fd4(void *, const V3 *, float, float);
extern void SpriteEffectsManager_StartDust_80197304(void *, const V3 *);
void fn_80221a70(char *o, const V3 *p, const void *unused, int unused2) {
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
        fn_8021d4f4(o + 0x1f8, p, 0xd, 1, 0, &s);
    }
    SpriteEffectsManager_StartDust_80197304(sda_m6a54, p);
}
