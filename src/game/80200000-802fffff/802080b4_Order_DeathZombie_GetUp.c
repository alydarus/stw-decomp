/* 802080b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_DeathZombie_GetUp */
/* x1c of a bone is the y of its place: row 1, column 3 of its matrix. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct El { float m[4][4]; } El;
typedef struct Skeleton { char p[4]; int x4; char p8[0x61c]; u8 b624s[16]; } Skeleton;
typedef struct O { char p[0x20]; Character *owner; char p24[0x39]; u8 b5d; } O;
extern char D_803d8450[];
extern void Activities_StartGetUp(ActivityData *);
extern const float sda2_m42a8 = 0.75f;
static inline El *getm(Character *q, int c) {
    u8 idx;
    if (q->anim.skeleton == 0) return (El *)D_803d8450;
    idx = q->anim.skeleton->b624s[c];
    if (idx >= q->anim.skeleton->x4) idx = q->anim.skeleton->b624s[0];
    return &((El *)q->anim.bone_matrices)[idx];
}
void Order_DeathZombie_GetUp(O *o) {
    Character *e = o->owner;
    if (e->flags234.b0) {
        o->b5d = 6;
    } else {
        El *el = getm(e, 0);
        if (el->m[1][3] < sda2_m42a8 + e->ground_y) {
            e->activity.data.flags.half.f1 = 1;
            e->activity.data.flags.half.f4 = 1;
            e->activity.data.flags.half.f11 = 1;
            Activities_StartGetUp(&o->owner->activity.data);
        }
        o->b5d = 6;
    }
}
