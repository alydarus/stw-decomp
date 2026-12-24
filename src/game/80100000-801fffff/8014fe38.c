/* 8014fe38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014fe38 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { float m[4][4]; } M44;
typedef struct { int x0; int x4; char p8[0x624 - 8]; u8 map[0x23]; } Q;
typedef struct { char p0[0x54]; float basis_zz; char p58[0x188 - 0x58]; Q *skeleton; M44 *bone_matrices; char p190[0x5f4 - 0x190]; char weapon_kind[4]; } P;
typedef struct { char p0[0xc0]; void *xc0; char pc4[0x30c - 0xc4]; BA x30c; char p30d[0x34c - 0x30d]; int x34c; char p350[0x5d0 - 0x350]; BA x5d0; } A;
typedef struct { char p0[4]; P *x4; char p8[0x18]; A *x20; char p24[0x14]; u8 x38; } T;
extern int D_80351b98[];
extern M44 D_803a89d0;
extern u8 Rage_is_active(void *);
extern void WeaponVolume_world_points(void *, int, M44 *, M44 *);
extern u8 Character_HitTestWeapon(A *, M44 *, void *, P *);
extern void *fn_80155e18(void);
extern void arr_8014b008(void *, u8, int);
extern void fn_801503fc(T *);
extern void fn_80150134(T *);
static inline M44 *bone(P *p, int v) {
    Q *q = p->skeleton;
    s8 b;
    u8 idx;
    if (q == 0) return &D_803a89d0;
    b = v;
    idx = b;
    if (b < 0x23) idx = q->map[b];
    if (idx >= q->x4) idx = q->map[0];
    return &p->bone_matrices[idx];
}
static inline u8 busy(A *o, u8 z) {
    u8 r;
    r = z;
    if (o->x5d0.b3 || o->x34c == 2 || o->x34c == 3) r = 1;
    return r;
}
static inline u8 head(A *o, u8 z) {
    u8 a;
    a = z;
    if (!busy(o, z) && !o->x30c.b2) a = 1;
    return a;
}
void fn_8014fe38(T *t) {
    A *o = t->x20;
    u8 ok;
    float s;
    s8 i;
    int *d;
    ok = head(o, 0);
    if (o->xc0 && Rage_is_active(o->xc0)) ok = 1;
    s = t->x4->basis_zz;
    if (t->x20->x30c.b1) s *= 0.75f;
    if (!ok) return;
    d = D_80351b98;
    for (i = 0x33; i <= 0x37; i++) {
        M44 m;
        char tmp[4];
        int k;
        { int j = i; WeaponVolume_world_points(t->x4->weapon_kind, j, &m, bone(t->x4, d[j])); }
        for (k = 0; k < 3; k++) m.m[k][3] = s * m.m[k][3];
        if (Character_HitTestWeapon(t->x20, &m, tmp, t->x4)) {
            if (t->x20->xc0 && Rage_is_active(t->x20->xc0)) {
                arr_8014b008(fn_80155e18(), t->x38, 200);
                return;
            }
            if (t->x20->x5d0.b1) fn_801503fc(((T *)t));
            else fn_80150134(((T *)t));
            return;
        }
    }
    d = D_80351b98;
    for (i = 0x27; i <= 0x2e; i++) {
        M44 m;
        char tmp[4];
        int k;
        { int j = i; WeaponVolume_world_points(t->x4->weapon_kind, j, &m, bone(t->x4, d[j])); }
        for (k = 0; k < 3; k++) m.m[k][3] = s * m.m[k][3];
        if (Character_HitTestWeapon(t->x20, &m, tmp, t->x4)) {
            if (t->x20->xc0 && Rage_is_active(t->x20->xc0)) {
                arr_8014b008(fn_80155e18(), t->x38, 200);
                return;
            }
            fn_801503fc(((T *)t));
            return;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, basis_zz, Shared_Character, scale) && AT(P, skeleton, Shared_Character, anim.skeleton) && AT(P, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(P, weapon_kind, Shared_Character, weapon_kind));
SAME_LAYOUT(A, AT(A, xc0, Shared_Character, power) && AT(A, x30c, Shared_Character, state30c) && AT(A, x34c, Shared_Character, health.mode) &&
    AT(A, x5d0, Shared_Character, flags5d0));
SAME_LAYOUT(T, AT(T, x4, Shared_ActivityData, owner));

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, basis_zz, Shared_Character, scale) && AT(P, skeleton, Shared_Character, anim.skeleton) && AT(P, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(P, weapon_kind, Shared_Character, weapon_kind));
SAME_LAYOUT(A, AT(A, xc0, Shared_Character, power) && AT(A, x30c, Shared_Character, state30c) && AT(A, x34c, Shared_Character, health.mode) &&
    AT(A, x5d0, Shared_Character, flags5d0));
SAME_LAYOUT(T, AT(T, x4, Shared_ActivityData, owner));
