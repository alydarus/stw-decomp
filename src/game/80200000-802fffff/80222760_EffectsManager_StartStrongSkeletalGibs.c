/* 80222760 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartStrongSkeletalGibs */
#include "match/ctx.h"
#include "include/shared/character.h"
/* 80222760: bone 6 position of an effect owner; plays the hit effect when the camera is within 40 units.
   The distance vector d lives on the stack in the DOL (stfs f6 0x14(r1) at 80222810, stfs f4 0x10(r1) at 8022281c,
   stfs f5 0x18(r1) at 80222824), so it is written through a pointer to the local. */
typedef f32 Mtx[3][4];
typedef struct { u8 r, g, b; } RGB;
typedef struct { u8 r, g, b, a; } RGBA;
typedef struct { Mtx m; f32 pad[4]; } M64;
typedef struct Skeleton { u8 pad0[4]; int w4; u8 pad8[0x624 - 8]; u8 map[0x23]; } Skeleton;
extern Mtx D_803e2f14;
extern void *D_804575a0[];
/* D_803849c8: camera, position at +0x1c */
typedef struct { char pad0[0x1c]; V3 pos; } Camera;
extern Camera D_803849c8;
extern void *sda_m6a54;
extern RGB sda2_m3c44;
const RGBA sda2_m3c40 = { 128, 128, 128, 128 };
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
        V3 *k = &D_803849c8.pos;
        V4 *pd = &d;   /* the DOL keeps d on the stack: stfs 0x14/0x10/0x18(r1) at 80222810, 8022281c, 80222824 */
        set3(pd, p->x - k->x, p->y - k->y, p->z - k->z);
        if (!(mag2(pd) < 1600.0f)) return;
    }
    SpriteEffectsManager_StartImpactSkeletal(sda_m6a54, p, c);
}
typedef struct { char pad0[0x24]; char effect[4]; } Owner;
int EffectsManager_StartStrongSkeletalGibs(Owner *o, const Character *e) {
    Skeleton *q = e->anim.skeleton;
    RGB c;
    RGBA w;
    V3 pos;
    Mtx *m;
    c = sda2_m3c44;
    m = getm((Character *)e, q, 6);
    setv(&pos, (*m)[0][3], (*m)[1][3], (*m)[2][3]);
    trig(&pos, &c);
    w = sda2_m3c40;
    return SkeletalGibs_Start(o->effect, (Character *)e, &w, 3.0f);
}
