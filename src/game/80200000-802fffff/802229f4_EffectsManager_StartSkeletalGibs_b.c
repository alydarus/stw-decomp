/* 802229f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartSkeletalGibs_b */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef f32 Mtx[3][4];
typedef struct { u8 r, g, b; } RGB;
typedef struct { u8 r, g, b, a; } RGBA;
typedef struct { Mtx m; f32 pad[4]; } M64;
typedef struct Skeleton { u8 pad0[4]; int w4; u8 pad8[0x624 - 8]; u8 map[0x23]; } Skeleton;
/* a Character (include/include/w6_types.h): position at +0x14, skeleton and bone matrices at +0x188/+0x18c */
extern Mtx D_803e2f14;
extern void *D_804575a0[];
#include "match/camera.h"
extern void *sda_m6a54;
const RGB sda2_m3c30 = { 64, 64, 64 };
const RGBA sda2_m3c2c = { 56, 64, 64, 128 };
extern u8 Effects_IsNearCamera(void *, void *);
extern void SpriteEffectsManager_StartImpactSkeletal(void *, const V3 *, RGB *);
extern int SkeletalGibs_Start(char *, Character *, RGBA *, f32);
static inline Mtx *getm(Character *o, Skeleton *q, int j) {
    Mtx *m;

    if (q == 0) {
        m = &D_803e2f14;
    } else {
        s8 sj = j;
        u8 idx = sj;
        if (sj < 0x23) idx = q->map[sj];
        if (idx >= q->w4) idx = q->map[0];
        m = &((M64 *)o->anim.bone_matrices)[idx].m;
    }
    return m;
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void setv(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline f32 mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
static inline void trig(const V3 *p, RGB *c) {
    if (D_804575a0[0] == 0) {
        V4 d;
        const CameraEye *k = &D_803849c8.eye;
        V4 *pd = &d;
        set3(pd, p->x - k->x, p->y - k->y, p->z - k->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    SpriteEffectsManager_StartImpactSkeletal(sda_m6a54, p, c);
}
int EffectsManager_StartSkeletalGibs_b(char *o, Character *e) {
    if (Effects_IsNearCamera(o, &e->pos)) {
        Skeleton *q = e->anim.skeleton;
        RGB c;
        RGBA w;
        V3 pos;
        Mtx *m;
        c = sda2_m3c30;
        m = getm(e, q, 6);
        setv(&pos, (*m)[0][3], (*m)[1][3], (*m)[2][3]);
        trig(&pos, &c);
        w = sda2_m3c2c;
        return SkeletalGibs_Start(o + 0x24, e, &w, 1.0f);
    }
    return -1;
}
