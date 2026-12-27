/* Character_AttachToKind @ 8004423c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * Written from the binary. Starts an activity on a character: registers it when the target height is above the
 * limit at 0x80358f58 + 0x4b0, stores the animation table (+0x1c0) and plays its entries 0..count on the animation
 * player (+0xe0, Tm::set / Tm::setX, catalogue SetSkeleton__13ActorAnimViewFP8Skeleton 8003c23c and SetScale__13ActorAnimViewFf 8003bb6c), then sets the
 * speed (+0x54), the type (+0xc4), the flag cleared for the hydra types and Ladon's fixed 8.0, and the derived
 * values at +0xa8..+0xb0 and +0x5a0.
 * The hydra test is the six equality tests of the Xbox build in its order (0xa55a0..0xa55c4: 1, 0x43, 0x45, 0x44,
 * 0x26, 0x27), with the CharacterType names of include/game_enums.h; MWCC folds the middle three into the single
 * unsigned compare of the DOL (80044358..60).
 * Callees as in data/signatures_800.csv (WeaponVolume_SetForType takes an unsigned second argument; Path_SetOwner two pointers);
 * KindCharacterList_Add (80161df4) receives the list at 803c1b50 and the character.
 * GC 800e8c04 and 8003c254 read Tm+0xa8, the pointer at Character+0x188; 8005a940/44 write both words at +0x5f4. Tm::set stores its handle at +0xdc in 8003c278 and loads Anim+0x61c in 8003c298.
 * GC 8008e904..18 clears ten animation slots then sets the byte at +0x28; 80091310/1c stores 4 in that byte. */
/* Field names: character_generated.h; battle_table (skeleton_generated.h); radius (80041ecc: twice this is kept from
   the map edge; 80041c88 adds two of them); scale (800473c8 scales the matrix by it); height (800489fc takes half of
   it); path (Path::SetActive 8008ad54). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/game_enums.h"

struct Skeleton { u8 prefix[0x61c]; int battle_table; };
struct ActorAnimView {
    u8 p0[0x40];
    f32 m40[16];
    u8 p80[0xa4 - 0x80];
    f32 scale;
    Skeleton *skeleton;
    u8 pac[0xe0 - 0xac];
    void SetSkeleton(Skeleton *a);
    void SetScale(float f);
};

struct V3 { f32 x, y, z; };
struct Tb { Skeleton *e[10]; u8 count; };
struct T98 { u8 p0[0x98]; };
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct G { u8 p0[POOL_AT(0x4b0)]; f32 large_size_limit; };

struct O {
    u8 p0[0x54];
    f32 scale;
    u8 p58[0xa8 - 0x58];
    f32 radius, height, reach_sq;
    u8 pb4[0xbc - 0xb4];
    void *progress;
    u8 pc0[4];
    int char_type;
    u8 pc8[0xe0 - 0xc8];
    ActorAnimView anim;
    Tb *weapon_anims;
    u8 p1c4[0x233 - 0x1c4];
    F8 f233;
    u8 p234[2];
    F8 f236;
    u8 p237[0x450 - 0x237];
    u8 path[0x5a0 - 0x450];
    f32 hit_radius;
    u8 p5a4[0x5d1 - 0x5a4];
    F8 f5d1;
    u8 p5d2[0x5f4 - 0x5d2];
    int weapon_kind[2];
};

extern "C" {
extern G D_80358f58;
extern u8 D_803c1b50[];
extern T98 D_803a314c[];
void KindCharacterList_Add(void *list, O *o);
void AttackTable_FillFromSkeleton(T98 *t, ActorAnimView *tm);
void WeaponVolume_SetForType(int *k, unsigned int st);
void Path_SetOwner(void *arg0, void *arg1);
void Character_AttachToKind(O *o, Tb *t, int st, const V3 *p, f32 s);
}

void Character_AttachToKind(O *o, Tb *t, int st, const V3 *p, f32 s) {
    u8 n;
    o->f5d1.b0 = 0;
    if (p->z > D_80358f58.large_size_limit) {
        KindCharacterList_Add(D_803c1b50, o);
    }
    o->weapon_anims = t;
    n = o->weapon_anims->count;
    if (n > 1) {
        for (u8 i = 0; i <= n; i++) {
            if (o->weapon_anims->e[i]) {
                o->anim.SetSkeleton(o->weapon_anims->e[i]);
                AttackTable_FillFromSkeleton(&D_803a314c[o->anim.skeleton->battle_table], &o->anim);
            }
        }
    }
    o->anim.SetSkeleton(o->weapon_anims->e[0]);
    o->anim.SetScale(s);
    o->scale = s;
    o->char_type = st;
    if (st != 0) {
        o->progress = 0;
    }
    o->f236.b2 = 1;
    if (o->char_type == CT_HYDRA || o->char_type == CT_HYDRA_MOTHERHEAD ||
        o->char_type == CT_HYDRA_DECAPITATED_HEAD || o->char_type == CT_HYDRA_HEADLESS_NECK ||
        o->char_type == CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD || o->char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) {
        o->f236.b2 = 0;
    }
    o->f233.b6 = 0;
    o->radius = p->x;
    o->height = s * p->y;
    if (o->char_type == CT_LADON) {
        o->radius = 8.0f;
    }
    o->reach_sq = o->radius * o->radius + 0.35f * (p->y * p->y);
    WeaponVolume_SetForType(o->weapon_kind, o->char_type);
    o->hit_radius = 0.35f + p->z;
    Path_SetOwner(o->path, o);
    AttackTable_FillFromSkeleton(&D_803a314c[o->anim.skeleton->battle_table], &o->anim);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(ActorAnimView, AT(ActorAnimView, m40, Shared_AnimPlayer, matrix) && AT(ActorAnimView, scale, Shared_AnimPlayer, scale) && AT(ActorAnimView, skeleton, Shared_AnimPlayer, skeleton) &&
    sizeof(ActorAnimView) == sizeof(Shared_AnimPlayer));
SAME_LAYOUT(O, AT(O, scale, Shared_Character, scale) && AT(O, radius, Shared_Character, radius) && AT(O, height, Shared_Character, height) &&
    AT(O, reach_sq, Shared_Character, reach_sq) && AT(O, progress, Shared_Character, progress) && AT(O, char_type, Shared_Character, char_type) &&
    AT(O, anim, Shared_Character, anim) && AT(O, weapon_anims, Shared_Character, weapon_anims) && AT(O, f233, Shared_Character, flags233) &&
    AT(O, f236, Shared_Character, flags236) && AT(O, path, Shared_Character, path) && AT(O, hit_radius, Shared_Character, hit_radius) &&
    AT(O, f5d1, Shared_Character, flags5d1) && AT(O, weapon_kind, Shared_Character, weapon_kind));
