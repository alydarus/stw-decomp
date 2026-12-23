/* 80201c54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80201c54 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 x3c; } T;
typedef struct { char p[4]; int x4; char p8[4]; T *arr[0x40]; char p10c[0x624 - 0x10c]; u8 x624[0x24]; } X;
typedef struct { char p[0x188]; X *skeleton; M44 *bone_matrices; char p190[0x1ac - 0x190]; int anim_id; char p1b0[0x5f4 - 0x1b0]; int weapon_kind; } E;
typedef struct { char p[4]; E *x4; } O;
typedef struct { char p[0x28]; float x28, x2c, x30, x34; char p38[0x4c - 0x38]; int x4c; char p50[4]; } A;
extern M44 D_803d67d8;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->skeleton == 0) return &D_803d67d8;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->skeleton->x624[c];
    if (idx >= q->skeleton->x4) idx = q->skeleton->x624[0];
    return &q->bone_matrices[idx];
}
static inline void body(E *e, M44 *m) {
    int v;
    T *t = e->skeleton->arr[e->anim_id];
    if (t->lo == 1) v = t->x3c;
    else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, m, getm(e, D_80351b98[e->weapon_kind]));
    else WeaponVolume_world_points(&e->weapon_kind, v, m, getm(e, D_80351b98[v]));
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
