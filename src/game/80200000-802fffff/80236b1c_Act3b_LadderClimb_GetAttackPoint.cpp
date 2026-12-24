/* 80236b1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_GetAttackPoint */
/* ORIGINAL READS UNSET VALUE: f31 at 80236c38: nothing in the function sets it before the read (a fourth component left out). */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct C { char p[0x32]; u8 x32; u8 x33; };
struct Skeleton { char p[4]; int x4; char p8[4]; C *arr[1]; char p10[0x614]; u8 b[0x10]; };
extern "C" {
extern M44 D_803e3af8;
extern float sda2_m38a0;
u8 Act3b_LadderClimb_IsAttacking(ActivityData *);
u8 Act3b_LadderClimb_IsAttackingUp(ActivityData *);
u8 Act3b_LadderClimb_IsAttackingUpRightLeg(ActivityData *);
u8 Act3b_LadderClimb_IsAttackingDownRightLeg(ActivityData *);
}
static inline M44 *bone(Character *o, int i) {
    u8 b;
    if (o->anim.skeleton == 0) return &D_803e3af8;
    b = o->anim.skeleton->b[i];
    if (b >= o->anim.skeleton->x4) b = o->anim.skeleton->b[0];
    return &o->anim.bone_matrices[b];
}
static inline V4 bonePos(ActivityData *t, int i) {
    float w;
    M44 *m = bone(t->owner, i);
    return V4(m->m[0][3], m->m[1][3], m->m[2][3], w);
}
extern "C" u8 Act3b_LadderClimb_GetAttackPoint(ActivityData *t, V4 *out, u8 *flag) {
    Character *o;
    C *c;
    float lo, hi;
    if (!Act3b_LadderClimb_IsAttacking(t)) return 0;
    o = t->owner;
    c = o->anim.skeleton->arr[o->anim.clip_id];
    lo = sda2_m38a0 * (float)c->x32;
    hi = sda2_m38a0 * (float)c->x33;
    if (o->anim.time < lo || o->anim.time > hi) return 0;
    if (Act3b_LadderClimb_IsAttackingUp(t)) {
        if (Act3b_LadderClimb_IsAttackingUpRightLeg(t)) *out = bonePos(t, 9);
        else *out = bonePos(t, 0xc);
        *flag = 1;
    } else {
        if (Act3b_LadderClimb_IsAttackingDownRightLeg(t)) *out = bonePos(t, 3);
        else *out = bonePos(t, 0xf);
        *flag = 0;
    }
    return 1;
}
