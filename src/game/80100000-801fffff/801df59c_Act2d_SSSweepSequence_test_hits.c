/* Act2d_SSSweepSequence_test_hits @ 801df59c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued source (the entry table is a typed array, no char * view).
   Below five hits, takes the owner's current entry (+0x188 table, index +0x1ac); an entry of kind 1 names
   its bone, any other uses 0x3c. Computes the weapon points from that bone (fn_8005ab3c) or from the default one
   (fn_8005ab0c), each through the bone-map lookup that falls back to map[0] when the bone is out of range
   and to the fallback matrix 0x803cc428 without a table. When the target (+0x18) is hit (Character_HitTestWeapon), records
   the target (HitList_Add), counts the result of Character_TakeMeleeHit (0 -> +0x38, 2 -> +0x39), calls Act2d_SSSweepSequence_choose_target and
   returns 1.
   - The bone-map lookup is an inline taking the bone as int; the DOL sign-extends the table word once
     (extsb, 801df630) for the < 0x23 test and the map index, hence the (s8) casts. No .sdata2 constants.
   Xbox 74d82..90 passes owner, an output word and the point array to the hit test; GC 80047eac returns its bone index through r5. */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct { char p0[0x30]; u8 hi : 1, kind : 7; char p31[0x3c - 0x31]; s8 bone; } En;

typedef struct { ActivityData activity; char p10[0x18 - 0x10]; Character *target; char p1c[4]; struct { void *targets[5]; u8 hits; } fx; u8 n_ok, n_block; } O;
extern int D_80351b98[];
extern M44 D_803cc428;
extern void WeaponVolume_world_points_single(const int *, V4 *, const M44 *);
extern void WeaponVolume_world_points(const int *, int, V4 *, const M44 *);
extern u8 Character_HitTestWeapon(void *, const V4 *, int *, Character *);
extern void HitList_Add(void *, void *);
extern int Character_TakeMeleeHit(Character *, Character *, void *);
extern void Act2d_SSSweepSequence_choose_target(O *);

static inline M44 *bone_mtx(Character *own, struct Skeleton *tab, int bone)
{
    u8 slot;
    if (!tab)
        return &D_803cc428;
    slot = (s8)bone;
    if ((s8)bone < 0x23)
        slot = tab->bone_map[(s8)bone];
    if (slot >= tab->bone_count)
        slot = tab->bone_map[0];
    return &own->anim.bone_matrices[slot];
}

u8 Act2d_SSSweepSequence_test_hits(O *o)
{
    u8 hit = 0;
    Character *own;
    En *ent;
    struct Skeleton *tab;
    int bone;
    V4 points[4];
    int hit_bone;
    if (o->fx.hits >= 5)
        return 0;
    own = o->activity.owner;
    tab = own->anim.skeleton;
    ent = tab->anim_data[own->anim.clip_id];
    if (ent->kind == 1)
        bone = ent->bone;
    else
        bone = 0x3c;
    if (bone == 0x3c)
        WeaponVolume_world_points_single(&own->weapon_kind, points, bone_mtx(own, tab, D_80351b98[own->weapon_kind]));
    else
        WeaponVolume_world_points(&own->weapon_kind, bone, points, bone_mtx(own, tab, D_80351b98[bone]));
    if (o->target && Character_HitTestWeapon(o->target, points, &hit_bone, o->activity.owner)) {
        int res;
        HitList_Add(&o->fx, o->target);
        hit = 1;
        res = Character_TakeMeleeHit(o->target, o->activity.owner, 0);
        if (res == 0)
            o->n_ok++;
        else if (res == 2)
            o->n_block++;
        Act2d_SSSweepSequence_choose_target(o);
    }
    return hit;
}
