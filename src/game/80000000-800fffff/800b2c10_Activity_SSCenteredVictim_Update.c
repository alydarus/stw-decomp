/* Activity_SSCenteredVictim_Update @ 800b2c10  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source (no reg-named vars, no raw fields).
   Grab hold step: done when the target leaves activity 0x26 or plays anim 0x1a; unless free_yaw, the owner
   faces away from the target (yaw + pi wrapped to 2pi, yaw_changed on change); anims 0xd0..0xd3 move to
   phase 1, which takes the target's weapon point (format-1 anim data names the weapon bone) and sets the
   owner's move goal from row 1 of the result.
   Evidence: bone_mtx is the game's bone-matrix getter as in the clean 80047eac/800519ac (s8 id, map < 0x23).
   Evidence: `Ch *t` used for the weapon kind while other uses re-read h->target, as in the clean twin 800b2828 (o2). */
/* GC 8005ab0c reads the kind through r3. At 8005ab6c..ac0c the callee writes three XYZW points;
   800b2e48 passes point 1 to 8001e704. The four-slot local has the layout also used by 80051ea0. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct Mtx44 { f32 m[4][4]; } Mtx44;
typedef struct AnimData { char p0[0x30]; u8 b80 : 1, format : 7; char p31[0x3c - 0x31]; s8 weapon_bone; } AnimData;
typedef struct WeaponPoint { f32 x, y, z, w; } WeaponPoint;
typedef struct Ch {
    char p0[0x50];
    f32 yaw;
    char p54[0x188 - 0x54];
    struct Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char p190[0x1ac - 0x190];
    int anim_id;
    char p1b0[0x1c4 - 0x1b0];
    u8 yaw_changed;
    char p1c5[0x254 - 0x1c5];
    int activity;
    char p258[0x5f4 - 0x258];
    int weapon_kind;
} Ch;
typedef struct Hold {
    u16 b0 : 6, phase : 4, b10 : 6;
    char p2[2];
    Ch *owner;
    int id;
    void *vtbl;
    u8 done;
    u8 free_yaw;
    char p12[2];
    Ch *target;
} Hold;

extern Mtx44 D_8038cc50;
extern int D_80351b98[];
void WeaponVolume_world_points_single(const int *kind, WeaponPoint *out, const Mtx44 *bone);
void WeaponVolume_world_points(const int *kind, int anim, WeaponPoint *out, const Mtx44 *bone);
void SetMoveGoal__8ActivityFRC4Vec4(Hold *h, const WeaponPoint *point);

static inline int round_f(f32 v)
{
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}

static inline f32 wrap(f32 v, f32 period)
{
    return v - period * (f32)round_f(v / period);
}

static inline Mtx44 *bone_mtx(Ch *c, int v)
{
    struct Skeleton *sk = c->skeleton;
    s8 id;
    u8 k;
    if (sk == NULL) return &D_8038cc50;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->bone_matrices[k];
}

void Activity_SSCenteredVictim_Update(Hold *h)
{
    int anim_id;
    if (h->target->activity != 0x26 || h->target->anim_id == 0x1a) h->done = 1;
    anim_id = h->owner->anim_id;
    if (!h->free_yaw) {
        f32 yaw = h->target->yaw;
        Ch *o;
        yaw += 3.1415927f;
        yaw = wrap(yaw, 6.2831855f);
        o = h->owner;
        if (o->yaw != yaw) o->yaw_changed = 1;
        o->yaw = yaw;
    }
    if ((u32)(anim_id - 0xd0) <= 2 || anim_id == 0xd3) h->phase = 1;
    switch (h->phase) {
    case 0:
        break;
    case 1: {
        WeaponPoint points[4];
        Ch *t = h->target;
        AnimData *ad = h->target->skeleton->anim_data[h->target->anim_id];
        int anim = ad->format == 1 ? ad->weapon_bone : 0x3c;
        if (anim == 0x3c)
            WeaponVolume_world_points_single(&h->target->weapon_kind, points, bone_mtx(h->target, D_80351b98[t->weapon_kind]));
        else
            WeaponVolume_world_points(&h->target->weapon_kind, anim, points, bone_mtx(h->target, D_80351b98[anim]));
        SetMoveGoal__8ActivityFRC4Vec4(h, &points[1]);
        break;
    }
    case 2:
        break;
    }
}
