/* Act27_PowerAttackCentered_HitsVictim @ 80282f1c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (literal 2.0f instead of an extern .sdata2 variable).
   Without a target (+0x18) returns 0. Otherwise computes the owner's (+0x4) weapon points as
   Act2d_SSSweepSequence_test_hits does (WeaponVolume_world_points_single / WeaponVolume_world_points through the bone-map lookup, fallback matrix 0x80454bc0 without a
   table) and returns 1 when the first point is within squared distance 2 of the target's bone-0 matrix.
   - The lookup inline takes the bone as int and sign-extends it once (extsb, 80282fa4), as in Act2d_SSSweepSequence_test_hits.
   - The squared distance: dy is loaded and subtracted first (80283088..94), dx then dz, summed dx dy dz.
   - Two separate li r3,0 (802830cc, 802830d4): `return 0` inside the target branch and again after it; an
     early `if (!o->other) return 0;` merges them (6 OP).
   - .sdata2 (checked by hand): 2.0f r2-0x2bd0.
   8005ab6c..8005ac0c produces three four-float weapon points; Skeleton.anim_data has 0x184 entries and bone_map has 0x23 bytes. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct { f32 r[4][4]; } Mat;
typedef struct { char p0[0x30]; u8 top : 1, type : 7; char p31[0x3c - 0x31]; s8 joint; } Entry;

typedef struct { ActivityData activity; char p10[0x18 - 0x10]; Character *other; } O;
extern Mat D_80454bc0;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(const int *, V4 *, const Mat *);
extern void WeaponVolume_world_points(const int *, int, V4 *, const Mat *);

static inline Mat *joint_pose(Character *b, int j)
{
    u8 k;
    if (!b->anim.skeleton)
        return &D_80454bc0;
    k = (s8)j;
    if ((s8)j < 0x23)
        k = b->anim.skeleton->bone_map[(s8)j];
    if (k >= b->anim.skeleton->bone_count)
        k = b->anim.skeleton->bone_map[0];
    return &((Mat *)b->anim.bone_matrices)[k];
}

static inline void current_points(Character *b, V4 *out)
{
    int j;
    Entry *en = b->anim.skeleton->anim_data[b->anim.clip_id];
    if (en->type == 1)
        j = en->joint;
    else
        j = 0x3c;
    if (j == 0x3c)
        WeaponVolume_world_points_single(&b->weapon_kind, out, joint_pose(b, D_80351b98[b->weapon_kind]));
    else
        WeaponVolume_world_points(&b->weapon_kind, j, out, joint_pose(b, D_80351b98[j]));
}

u8 Act27_PowerAttackCentered_HitsVictim(O *o)
{
    if (o->other) {
        V4 cur[4];
        Mat *ref;
        f32 ex, ey, ez;
        current_points(o->activity.owner, cur);
        ref = joint_pose(o->other, 0);
        ey = cur[0].y - ref->r[1][3];
        ex = cur[0].x - ref->r[0][3];
        ez = cur[0].z - ref->r[2][3];
        if (ex * ex + ey * ey + ez * ez < 2.0f)
            return 1;
        return 0;
    }
    return 0;
}
