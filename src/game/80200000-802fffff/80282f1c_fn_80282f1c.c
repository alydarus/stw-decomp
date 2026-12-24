/* fn_80282f1c @ 80282f1c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (literal 2.0f instead of an extern .sdata2 variable).
   Without a target (+0x18) returns 0. Otherwise computes the owner's (+0x4) weapon points as
   Activity_803316D4_test_hits does (WeaponVolume_world_points_single / WeaponVolume_world_points through the bone-map lookup, fallback matrix 0x80454bc0 without a
   table) and returns 1 when the first point is within squared distance 2 of the target's bone-0 matrix.
   - The lookup inline takes the bone as int and sign-extends it once (extsb, 80282fa4), as in Activity_803316D4_test_hits.
   - The squared distance: dy is loaded and subtracted first (80283088..94), dx then dz, summed dx dy dz.
   - Two separate li r3,0 (802830cc, 802830d4): `return 0` inside the target branch and again after it; an
     early `if (!o->other) return 0;` merges them (6 OP).
   - .sdata2 (checked by hand): 2.0f r2-0x2bd0.
   8005ab6c..8005ac0c produces three four-float weapon points; Skeleton.anim_data has 0x184 entries and bone_map has 0x23 bytes. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
typedef struct { f32 x, y, z, w; } Point;

typedef struct { f32 r[4][4]; } Mat;
typedef struct { char p0[0x30]; u8 top : 1, type : 7; char p31[0x3c - 0x31]; s8 joint; } Entry;

typedef struct { char p0[0x188]; struct Skeleton *skel; Mat *pose; char p190[0x1ac - 0x190]; int sel; char p1b0[0x5f4 - 0x1b0]; int anim; } Body;
typedef struct { char p0[4]; Body *self; char p8[0x18 - 8]; Body *other; } O;
extern Mat D_80454bc0;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(const int *, Point *, const Mat *);
extern void WeaponVolume_world_points(const int *, int, Point *, const Mat *);

static inline Mat *joint_pose(Body *b, int j)
{
    u8 k;
    if (!b->skel)
        return &D_80454bc0;
    k = (s8)j;
    if ((s8)j < 0x23)
        k = b->skel->bone_map[(s8)j];
    if (k >= b->skel->bone_count)
        k = b->skel->bone_map[0];
    return &b->pose[k];
}

static inline void current_points(Body *b, Point *out)
{
    int j;
    Entry *en = b->skel->anim_data[b->sel];
    if (en->type == 1)
        j = en->joint;
    else
        j = 0x3c;
    if (j == 0x3c)
        WeaponVolume_world_points_single(&b->anim, out, joint_pose(b, D_80351b98[b->anim]));
    else
        WeaponVolume_world_points(&b->anim, j, out, joint_pose(b, D_80351b98[j]));
}

u8 fn_80282f1c(O *o)
{
    if (o->other) {
        Point cur[4];
        Mat *ref;
        f32 ex, ey, ez;
        current_points(o->self, cur);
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
