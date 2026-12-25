/* Act21_ShieldBash_HitTargets @ 80027154  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source: Skeleton from the upstream header, no
   raw casts, the 0x50-byte output as V4[5] (as in the clean 800519ac).
   Secondary weapon sweep: takes the owner's second weapon points (bone from the anim data when its format is 1,
   else bone 8) and tests up to n targets (5 for the player's anim 0x62, else 1: the focus target when bit 0x08 of
   +0x3a is set, otherwise the near list), skipping state 2, already hit, flagged (+0x234 & 0x40) or a full list;
   each new hit is recorded and fn_8004d66c is called.
   Evidence: bone_mtx is the game's bone-matrix getter as in the clean 80047eac/800519ac (s8 id, map < 0x23). */
/* 8005ac4c loads current at +4 of the weapon state; 800273b4 passes owner+0x14 in r6 to 8004d66c. The callee keeps the impact halfword and the final byte. */
/* The two weapon paths reach 8005ac68. It writes the incoming f30 (unset w) at 8005ad2c for all five points. The hit test at 80048508..24 and 80048784..90 reads only xyz. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "match/anim_clip.h"

typedef struct WeaponAnim { int x0; int current; } WeaponAnim;
typedef struct Act21_ShieldBash {
    ActivityData activity; char p10[0x18 - 0x10];
    Character *focus;
    char p1c[4];
    Character *hit[5];
    u8 hit_count;
    char p35[0x3a - 0x35];
    Bits8 f3a;
} Act21_ShieldBash;

extern int D_80351c88[];
extern M44 D_8034de30;
void ShieldVolume_world_points_single(WeaponAnim *anim, V4 *out, M44 *bone);
void ShieldVolume_world_points(WeaponAnim *anim, int bone_id, V4 *out, M44 *bone);
u8 Character_HitTestShield(Character *t, V4 *pts, int *out);
void Character_TakeHit2(Character *t, Character *by, u16 impact, const void *at, int flag, u8 enabled);

static inline M44 *bone_mtx(Character *c, int v)
{
    struct Skeleton *sk = c->anim.skeleton;
    s8 id;
    u8 k;
    if (sk == NULL) return &D_8034de30;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->anim.bone_matrices[k];
}

static inline u8 already_hit(Act21_ShieldBash *s, Character *t)
{
    int j;
    for (j = 0; j < s->hit_count; j++) {
        if (s->hit[j] == t) return 1;
    }
    return 0;
}

/* The case of 5 targets (clip 0x62) can not happen: 80026a18 calls this only when 0x3c is 0, and clip 0x62 sets it (80026788). */
void Act21_ShieldBash_HitTargets(Act21_ShieldBash *s)
{
    V4 pts[5];
    int tmp;
    int target_limit = 1;
    AnimClip *ad;
    int k;
    Character *t;
    int i;
    if (s->activity.owner->char_type == 0) {
        switch (s->activity.owner->anim.clip_id) {
        case 0x62:
            target_limit = 5;
            break;
        case 0x63:
            break;
        }
    }
    ad = s->activity.owner->anim.skeleton->anim_data[s->activity.owner->anim.clip_id];
    if (ad->meta.impact.type == 1) k = ad->meta.impact.shield;
    else k = 8;
    if (k == 8) ShieldVolume_world_points_single(&(*(WeaponAnim *)&s->activity.owner->weapon_kind), pts, bone_mtx(s->activity.owner, D_80351c88[s->activity.owner->second_volume_index]));
    else ShieldVolume_world_points(&(*(WeaponAnim *)&s->activity.owner->weapon_kind), k, pts, bone_mtx(s->activity.owner, D_80351c88[k]));
    for (i = 0; i < target_limit; i++) {
        if (target_limit == 1 && s->focus && s->f3a.b4) t = s->focus;
        else if (i < s->activity.owner->enemy_count) t = s->activity.owner->enemies.items[i];
        else t = 0;
        if (!t) break;
        if (t->health.mode == 2) continue;
        if (already_hit(s, t)) continue;
        if (t->flags234.b1) continue;
        if (s->hit_count >= 5) continue;
        if (!Character_HitTestShield(t, pts, &tmp)) continue;
        s->hit[s->hit_count] = t;
        s->hit_count++;
        Character_TakeHit2(t, s->activity.owner, 0, &s->activity.owner->pos, 1, 1);
    }
}
