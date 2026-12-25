/* 8014fe38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_test_hit */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { float m[4][4]; } M44;
typedef struct { int x0; int bone_count; char p8[0x624 - 8]; u8 map[0x23]; } Q;
typedef struct { char p0[0x54]; float basis_zz; char p58[0x188 - 0x58]; Q *skeleton; M44 *bone_matrices; char p190[0x5f4 - 0x190]; char weapon_kind[4]; } P;
typedef struct { char p0[0xc0]; void *power; char pc4[0x30c - 0xc4]; BA state30c; char p30d[0x34c - 0x30d]; int health_mode; char p350[0x5d0 - 0x350]; BA flags5d0; } A;
typedef struct { char p0[4]; P *owner; char p8[0x18]; A *target; char p24[0x14]; u8 head_index; } T;
extern int D_80351b98[];
extern M44 D_803a89d0;
extern u8 PowerState_is_lightning_active(void *);
extern void WeaponVolume_world_points(void *, int, M44 *, M44 *);
extern u8 Character_HitTestWeapon(A *, M44 *, void *, P *);
extern void *HydraHeads_Get(void);
extern void HydraHeads_RequestHeadHit(void *, u8, int);
extern void Act94_Hydra148_hit_target(T *);
extern void Act94_Hydra148_grab_target(T *);
static inline M44 *bone(P *p, int v) {
    Q *q = p->skeleton;
    s8 b;
    u8 idx;
    if (q == 0) return &D_803a89d0;
    b = v;
    idx = b;
    if (b < 0x23) idx = q->map[b];
    if (idx >= q->bone_count) idx = q->map[0];
    return &p->bone_matrices[idx];
}
static inline u8 busy(A *o, u8 z) {
    u8 r;
    r = z;
    if (o->flags5d0.b3 || o->health_mode == 2 || o->health_mode == 3) r = 1;
    return r;
}
static inline u8 head(A *o, u8 z) {
    u8 a;
    a = z;
    if (!busy(o, z) && !o->state30c.b2) a = 1;
    return a;
}
void Act94_Hydra148_test_hit(T *t) {
    A *o = t->target;
    u8 ok;
    float s;
    s8 i;
    int *d;
    ok = head(o, 0);
    if (o->power && PowerState_is_lightning_active(o->power)) ok = 1;
    s = t->owner->basis_zz;
    if (t->target->state30c.b1) s *= 0.75f;
    if (!ok) return;
    d = D_80351b98;
    for (i = 0x33; i <= 0x37; i++) {
        M44 m;
        char tmp[4];
        int k;
        { int j = i; WeaponVolume_world_points(t->owner->weapon_kind, j, &m, bone(t->owner, d[j])); }
        for (k = 0; k < 3; k++) m.m[k][3] = s * m.m[k][3];
        if (Character_HitTestWeapon(t->target, &m, tmp, t->owner)) {
            if (t->target->power && PowerState_is_lightning_active(t->target->power)) {
                HydraHeads_RequestHeadHit(HydraHeads_Get(), t->head_index, 200);
                return;
            }
            if (t->target->flags5d0.b1) Act94_Hydra148_hit_target(((T *)t));
            else Act94_Hydra148_grab_target(((T *)t));
            return;
        }
    }
    d = D_80351b98;
    for (i = 0x27; i <= 0x2e; i++) {
        M44 m;
        char tmp[4];
        int k;
        { int j = i; WeaponVolume_world_points(t->owner->weapon_kind, j, &m, bone(t->owner, d[j])); }
        for (k = 0; k < 3; k++) m.m[k][3] = s * m.m[k][3];
        if (Character_HitTestWeapon(t->target, &m, tmp, t->owner)) {
            if (t->target->power && PowerState_is_lightning_active(t->target->power)) {
                HydraHeads_RequestHeadHit(HydraHeads_Get(), t->head_index, 200);
                return;
            }
            Act94_Hydra148_hit_target(((T *)t));
            return;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, basis_zz, Shared_Character, scale) && AT(P, skeleton, Shared_Character, anim.skeleton) && AT(P, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(P, weapon_kind, Shared_Character, weapon_kind));
SAME_LAYOUT(A, AT(A, power, Shared_Character, power) && AT(A, state30c, Shared_Character, state30c) && AT(A, health_mode, Shared_Character, health.mode) &&
    AT(A, flags5d0, Shared_Character, flags5d0));
SAME_LAYOUT(T, AT(T, owner, Shared_ActivityData, owner));
