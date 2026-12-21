/* 80201c54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80201c54; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* plasma.cpp (vtable 0x8033774c slot 1): Character fields (+0x188 skeleton, +0x18c bone_matrices, +0x1ac anim_id,
   +0x5f4 weapon_kind) and Skeleton fields (+0x4 bone_count, +0xc anim_data, +0x624 bone_map; anim_data[id]+0x3c = weapon bone id)
   from include/include/character_generated.h and skeleton_generated.h; WeaponVolume_world_points_single @ 8005ab0c, WeaponVolume_world_points @ 8005ab3c. */
/* GC 80201c78..88 indexes anim_data unchecked. GC 80201ca0..d34 and 80201cdc..f0 / 80201d48..5c retain signed indices without a lower bound. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 weapon_bone; } AnimData;
typedef struct { char p[4]; int bone_count; char p8[4]; AnimData *anim_data[0x184]; char p61c[8]; u8 bone_map[0x23]; } Skeleton;
typedef struct { char p[0x188]; Skeleton *skeleton; M44 *bone_matrices; char p190[0x1ac - 0x190]; int anim_id; char p1b0[0x5f4 - 0x1b0]; int weapon_kind; } Character;
typedef struct { char p[4]; Character *x4; } O;
typedef struct { char p[0x28]; float x28, x2c, x30, x34; char p38[0x4c - 0x38]; int x4c; char p50[4]; } A;
extern M44 D_803d67d8;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
static inline M44 *get_bone_mtx(Character *q, int v) {
    u8 idx;
    s8 c;
    if (q->skeleton == 0) return &D_803d67d8;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void body(Character *e, M44 *m) {
    int v;
    AnimData *t = e->skeleton->anim_data[e->anim_id];
    if (t->lo == 1) v = t->weapon_bone;
    else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, m, get_bone_mtx(e, D_80351b98[e->weapon_kind]));
    else WeaponVolume_world_points(&e->weapon_kind, v, m, get_bone_mtx(e, D_80351b98[v]));
}
void fn_80201c54(O *o, float *out, A *arr, u8 n) {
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
