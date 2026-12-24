/* 80201c54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StabPowerPattern_PlaceBolts */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0x30]; u8 hi : 1; u8 volumes : 7; char p31[0xb]; s8 volume; } T;
typedef struct Skeleton { char p[4]; int bone_count; char p8[4]; T *anim_data[0x40]; char p10c[0x624 - 0x10c]; u8 bone_map[0x24]; } Skeleton;
typedef struct { char p[4]; Character *x4; } O;
typedef struct { char p[0x28]; float x28, x2c, x30, x34; char p38[0x4c - 0x38]; int x4c; char p50[4]; } A;
extern M44 D_803d67d8;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
static inline M44 *getm(Character *q, int v) {
    u8 idx;
    s8 c;
    if (q->anim.skeleton == 0) return &D_803d67d8;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void body(Character *e, M44 *m) {
    int v;
    T *t = e->anim.skeleton->anim_data[e->anim.clip_id];
    if (t->volumes == 1) v = t->volume;
    else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, m, getm(e, D_80351b98[e->weapon_kind]));
    else WeaponVolume_world_points(&e->weapon_kind, v, m, getm(e, D_80351b98[v]));
}
void StabPowerPattern_PlaceBolts(O *o, float *out, A *arr, u8 n) {
    M44 m;
    int i;
    *out = 0.5f;
    body(o->x4, &m);
    for (i = 0; i < n; i++) {
        if (arr[i].x4c >= 0) {
            arr[i].x28 = m.m[0][0];
            arr[i].x2c = m.m[0][1];
            arr[i].x30 = m.m[0][2];
            arr[i].x34 = m.m[0][3];
        }
    }
}
