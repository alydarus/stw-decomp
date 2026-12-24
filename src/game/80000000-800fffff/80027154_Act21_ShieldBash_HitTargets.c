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
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Flags8;
typedef struct Mtx44 { f32 m[4][4]; } Mtx44;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct AnimData { char p0[0x30]; u8 b80 : 1, format : 7; char p31[0x3d - 0x31]; s8 weapon2_bone; } AnimData;
typedef struct Target { char p0[0x234]; Flags8 f234; char p235[0x34c - 0x235]; int state; } Target;
typedef struct WeaponAnim { int x0; int current; } WeaponAnim;
typedef struct Ch {
    char p0[0x14];
    char pos[0xc4 - 0x14];
    int char_type;
    char pc8[0x188 - 0xc8];
    struct Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char p190[0x1ac - 0x190];
    int anim_id;
    char p1b0[0x588 - 0x1b0];
    Target **near;
    char p58c[0x598 - 0x58c];
    int near_count;
    char p59c[0x5f4 - 0x59c];
    WeaponAnim anim;
} Ch;
typedef struct Sweep {
    char p0[4];
    Ch *owner;
    char p8[0x18 - 8];
    Target *focus;
    char p1c[4];
    Target *hit[5];
    u8 hit_count;
    char p35[0x3a - 0x35];
    Flags8 f3a;
} Sweep;

extern int D_80351c88[];
extern Mtx44 D_8034de30;
void ShieldVolume_world_points_single(WeaponAnim *anim, V4 *out, Mtx44 *bone);
void ShieldVolume_world_points(WeaponAnim *anim, int bone_id, V4 *out, Mtx44 *bone);
u8 Character_HitTestShield(Target *t, V4 *pts, int *out);
void Character_TakeHit2(Target *t, Ch *by, u16 impact, const void *at, int flag, u8 enabled);

static inline Mtx44 *bone_mtx(Ch *c, int v)
{
    struct Skeleton *sk = c->skeleton;
    s8 id;
    u8 k;
    if (sk == NULL) return &D_8034de30;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->bone_matrices[k];
}

static inline u8 already_hit(Sweep *s, Target *t)
{
    int j;
    for (j = 0; j < s->hit_count; j++) {
        if (s->hit[j] == t) return 1;
    }
    return 0;
}

void Act21_ShieldBash_HitTargets(Sweep *s)
{
    V4 pts[5];
    int tmp;
    int target_limit = 1;
    AnimData *ad;
    int k;
    Target *t;
    int i;
    if (s->owner->char_type == 0) {
        switch (s->owner->anim_id) {
        case 0x62:
            target_limit = 5;
            break;
        case 0x63:
            break;
        }
    }
    ad = s->owner->skeleton->anim_data[s->owner->anim_id];
    if (ad->format == 1) k = ad->weapon2_bone;
    else k = 8;
    if (k == 8) ShieldVolume_world_points_single(&s->owner->anim, pts, bone_mtx(s->owner, D_80351c88[s->owner->anim.current]));
    else ShieldVolume_world_points(&s->owner->anim, k, pts, bone_mtx(s->owner, D_80351c88[k]));
    for (i = 0; i < target_limit; i++) {
        if (target_limit == 1 && s->focus && s->f3a.b08) t = s->focus;
        else if (i < s->owner->near_count) t = s->owner->near[i];
        else t = 0;
        if (!t) break;
        if (t->state == 2) continue;
        if (already_hit(s, t)) continue;
        if (t->f234.b40) continue;
        if (s->hit_count >= 5) continue;
        if (!Character_HitTestShield(t, pts, &tmp)) continue;
        s->hit[s->hit_count] = t;
        s->hit_count++;
        Character_TakeHit2(t, s->owner, 0, s->owner->pos, 1, 1);
    }
}
