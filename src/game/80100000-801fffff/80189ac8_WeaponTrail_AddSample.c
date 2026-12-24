/* 80189ac8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrail_AddSample */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct {
    char p[0x30];
    u8 hi : 1, x30 : 7;
    char p31[0x3c - 0x31];
    s8 x3c;
} En;
typedef struct {
    char p[4];
    int x4;
    char p8[4];
    En *tab[1];
} TA;
typedef struct Skeleton {
    char p[4];
    int x4;
    char p8[4];
    En *arr[0x40];
    char p10c[0x624 - 0x10c];
    u8 x624[0x24];
} Skeleton;
typedef struct { char p[0x51c]; } S;
typedef struct {
    char p[0x500];
    short x500;
    short x502;
    short x504;
    char p506[0x50c - 0x506];
    Bits8 x50c;
    char p50d[3];
    u32 x510;
    char p514[4];
    Character *x518;
    char x51c[0xa38 - 0x51c];
    char xa38[4];
} O;
extern int D_80351b98[];
extern M44 D_803c60d8;
extern const float sda2_m56d0;
extern void WeaponTrailPath_Reset(void *);
extern void WeaponTrailPath_AddKey(void *, float *, float *, u32);
extern void WeaponVolume_world_points_single(int *, float *, M44 *);
extern void WeaponVolume_world_points(int *, int, float *, M44 *);
static inline M44 *getm(Character *q, Skeleton *t, int c) {
    u8 idx;
    if (t == 0) return &D_803c60d8;
    idx = (s8)c;
    if ((s8)c < 0x23) idx = t->x624[(s8)c];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->anim.bone_matrices[idx];
}
void WeaponTrail_AddSample(O *o) {
    Character *a = o->x518;
    float f;
    float v[16];
    if (o->x50c.b3) {
        o->x50c.b3 = 0;
        WeaponTrailPath_Reset(o->x51c);
        WeaponTrailPath_Reset(o->xa38);
        o->x500 = 0;
        o->x502 = 0;
        o->x510 = 0;
        o->x504 = 0;
    }
    if (o->x50c.b4) {
        Skeleton *t;
        En *e;
        int k;
        f = sda2_m56d0 * (float)o->x510;
        t = a->anim.skeleton;
        e = t->arr[a->anim.clip_id];
        if (e->x30 == 1) k = e->x3c;
        else k = 0x3c;
        if (k == 0x3c) WeaponVolume_world_points_single(&a->weapon_kind, v, getm(a, t, D_80351b98[a->weapon_kind]));
        else WeaponVolume_world_points(&a->weapon_kind, k, v, getm(a, t, D_80351b98[k]));
        WeaponTrailPath_AddKey(o->x51c, &v[0], &f, o->x510);
        WeaponTrailPath_AddKey(o->xa38, &v[8], &f, o->x510);
        o->x510++;
    } else if (o->x510) {
        o->x510 = 0;
        WeaponTrailPath_Reset(o->x51c);
        WeaponTrailPath_Reset(o->xa38);
    }
}
