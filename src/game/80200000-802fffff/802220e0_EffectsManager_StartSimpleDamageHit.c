/* 802220e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartSimpleDamageHit */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { char p[0x30]; u8 hi30 : 1; u8 x30 : 7; char p31[0xb]; s8 x3c; } Q;
typedef struct Skeleton { char p0[4]; int x4; char p8[4]; Q *xc[(0x624 - 0xc) / 4]; u8 x624[0x23]; } Skeleton;
typedef struct { char p[0x1c]; f32 x1c, x20, x24; } C;
extern unsigned D_804575a0[];
extern char D_803849c8[];
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline V4 *sub(V4 *d, const V3 *a, const V3 *b) { set3(d, a->x - b->x, a->y - b->y, a->z - b->z); return d; }
static inline f32 mag2(const V4 *v) {
    return v->x * v->x + v->y * v->y + v->z * v->z;
}
extern int D_80351b98[];
extern M44 D_803e2f14[];
extern void *sda_m6a54;
extern void WeaponVolume_world_points_single(int *, V4 *, M44 *);
extern void WeaponVolume_world_points(int *, int, V4 *, M44 *);
extern void SpriteEffectsManager_StartImpactSimpleDamageHit(void *, V4 *, f32, f32);
extern void SpriteEffectsManager_StartDustSimpleDamageHit(void *, V3 *);
static inline M44 *bone(Skeleton *t, const Character *a, int v) {
    u8 k;
    if (t == 0) return D_803e2f14;
    k = (s8)v;
    if ((s8)v < 0x23) k = t->x624[(s8)v];
    if (k >= t->x4) k = t->x624[0];
    return &a->anim.bone_matrices[k];
}
void EffectsManager_StartSimpleDamageHit(void *unused, Character *p, Character *a) {
    V4 out[4];
    V4 m;
    f32 w; /* never set; the DOL stores f6, which nothing writes (0x802222f0 stfs f6 0x24(r1)) */
    if (D_804575a0[0] == 0) {
        V4 d;
        V3 *c;
        c = (V3 *)(D_803849c8 + 0x1c);
        if (!(mag2(sub(&d, &(*(V3 *)&p->pos), c)) < 1600.0f)) return;
    }
    if (a) {
        Q *q;
        int k;
        Skeleton *t;
        t = a->anim.skeleton;
        q = t->xc[a->anim.clip_id];
        if (q->x30 == 1) k = q->x3c;
        else k = 0x3c;
        if (k == 0x3c) {
            WeaponVolume_world_points_single(&a->weapon_kind, out, bone(t, a, D_80351b98[a->weapon_kind]));
        } else {
            WeaponVolume_world_points(&a->weapon_kind, k, out, bone(t, a, D_80351b98[k]));
        }
        m.x = out[0].x;
        m.y = out[0].y;
        m.z = out[0].z;
        m.w = out[0].w;
    } else {
        M44 *mats;
        u8 i;
        Skeleton *t;
        t = p->anim.skeleton;
        mats = p->anim.bone_matrices;
        if (t == 0) {
            i = 0;
        } else {
            i = t->x624[5];
            if (i >= t->x4) i = t->x624[0];
        }
        {
            M44 *bm;
            bm = &mats[(s8)i];
            set3(&m, bm->m[0][3], bm->m[1][3], bm->m[2][3]);
            m.w = w;
        }
    }
    SpriteEffectsManager_StartImpactSimpleDamageHit(sda_m6a54, &m, 0.2f, 0.3f);
    SpriteEffectsManager_StartDustSimpleDamageHit(sda_m6a54, &(*(V3 *)&p->pos));
}
