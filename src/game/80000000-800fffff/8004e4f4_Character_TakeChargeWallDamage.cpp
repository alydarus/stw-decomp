/* 8004e4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeChargeWallDamage; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/game_enums.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* as wide as the int field it is read from, and signed: the DOL tests it with cmpwi (0x8004c2ec, 0x8004e63c) */
enum ActivityId { NO_ACTIVITY = -1, RADIAL_TWIN_SWORDS = ACTIVITY_POWER_ATTACK_RADIAL_TWIN };
struct Activity {
    Bits flags, flags_lo;
    char p2[6];
    ActivityId id;
    void End() { flags.b1 = 1; flags.b4 = 1; flags_lo.b3 = 1; }
};
/* Same kind of helper as IsPlayer(CharType) in the matched 80026a18: a test that takes an enum by value. That unrelated
   function needs it too (97.9 % with the test in place or with an int parameter). Here the test in place swaps r0 and r3
   (DOL: bonus r0, id r3 at 0x8004e638). */
static inline bool IsRadialTwinSwords(ActivityId id) { return id == RADIAL_TWIN_SWORDS; }
struct PlayerProgress { char p0[0x60]; float weapon_scale[6][3]; char pa8[8]; int weapon_tier[6]; };
struct PowerState { char p0[0x1c]; u8 power_active; };
struct BattleStats { char p0[0x40]; u16 remap[9]; short max_health; char p54[0x77 - 0x54]; u8 flags77; char p78; Bits flags79; };
struct CombatManager { char p0[0x138]; int battle_mode; };
struct Skeleton { char p0[0x61c]; int damage_table; };
struct Character {
    char p0[6]; u16 uid; char p8[0x14 - 8]; float x, y, z; char p20[0x50 - 0x20]; float yaw; char p54[0xbc - 0x54];
    PlayerProgress *progress; PowerState *power; int char_type; char pc8[0x188 - 0xc8]; Skeleton *skeleton;
    char p18c[0x1ac - 0x18c]; int anim_id; char p1b0[0x233 - 0x1b0]; Bits flags233, flags234, flags235;
    char p236[0x239 - 0x236]; Bits flags239, flags23a; char p23b[0x24c - 0x23b]; Activity activity;
    char p258[0x30c - 0x258]; Bits state30c; char p30d[3]; BattleStats *stats; void *health_owner; char p318[2]; short hp, shield_strength;
    char p31e[0x34c - 0x31e]; int health_mode; char p350[0x370 - 0x350]; Character *last_hitter; char p374[0x548 - 0x374];
    CombatManager *combat_mgr; char p54c[0x5d0 - 0x54c]; Bits flags5d0; char p5d1[0x5e4 - 0x5d1]; Character *last_attacker; int last_attacker_uid;
    char p5ec[0x5f4 - 0x5ec]; int weapon_kind;
    u32 GetAttackDamage(u16 *impact, u8 *deny_remap, Character *victim);
};
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
struct Tuning { char p0[0x2d28]; float damageToPlayer; };
extern Tuning D_803c2e54;
extern float sda_m7704;
extern "C" {
u16 battle_damage_table_damage(int table, int anim);  /* damage */
u16 battle_damage_table_impact(int table, int anim);  /* impact */
u8 battle_damage_table_deny(int table, int anim);  /* deny remap */
void Activities_StartStandWait270(Activity *);
void Activities_StartImpactInAirAt(Activity *, Vec4 *);
double cos(double);
double sin(double);
void SoundSystem_PlayCharacterSound(void *, int, int);
int Character_ApplyDamage(Character *, int, Character *, int);
void Character_TakeChargeWallDamage(Character *);
}
/* inlined copy of 0x8004c1e0; this text is exact there too, but so is a plain compare, so 8004c1e0 does not prove the test.
   Damage, impact and "deny remap" of the attacker's present clip. Row of the table: his weapon or type, column: the clip. */
inline u32 Character::GetAttackDamage(u16 *impact, u8 *deny_remap, Character *victim) {
    int clip = anim_id;
    u32 damage;
    if (clip < ANIM_ATTACK1 || clip > ANIM_FIRE_BOW) clip = ANIM_ATTACK1;
    if (victim && (clip == ATTACK_FINISH_ZOMBIE_ON_GROUND || clip == ATTACK_FINISH_ON_GROUND)) {
        damage = victim->hp;                    /* a finishing move takes what is left */
        *impact = IMPACT_DEATH_ON_GROUND;
        *deny_remap = 1;
    } else {
        damage = battle_damage_table_damage(skeleton->damage_table, clip);
        *impact = battle_damage_table_impact(skeleton->damage_table, clip);
        *deny_remap = battle_damage_table_deny(skeleton->damage_table, clip);
        if (char_type == CT_THE_SPARTAN) {      /* times the factor of his weapon at its present stage */
            PlayerProgress *progress_now = progress;
            int weapon = weapon_kind;
            if (weapon >= 6) weapon = 0;
            u8 tier = progress_now->weapon_tier[weapon];
            if (tier >= 3) tier = 0;
            float scale = progress_now->weapon_scale[weapon][tier];
            short bonus = 0;
            if (power->power_active && IsRadialTwinSwords(activity.id)) {       /* always 100 */
                *deny_remap = 1;
                damage = 0;
                *impact = IMPACT_IN_AIR;
                bonus = 100;
            }
            damage = (int)(scale * (float)(int)(damage + bonus));
        } else if (victim && combat_mgr && combat_mgr->battle_mode == BM_VIP) {
            damage = victim->stats->max_health;
        }
    }
    return damage;
}
static inline int Round(float f) {
    if (f >= 0.0f) return (int)(0.5f + f);
    return (int)(f - 0.5f);
}
static inline u8 CannotReact(const Character *c) {
    u8 is = 0;
    if (c->flags5d0.b3 || c->health_mode == BM_SUPERMAN || c->health_mode == BM_PCP_ADDICT || c->flags233.b0) is = 1;
    return is;
}
/* a player takes damage scaled by the difficulty; same block at 0x8004e0a0 in 8004dedc */
static inline int ScaleForPlayer(const Character *victim, int damage) {
    if (victim->char_type == CT_THE_SPARTAN) damage = Round(sda_m7704 * (float)(int)((float)damage * D_803c2e54.damageToPlayer + 0.5f));
    return damage;
}
/* A charging character has run into a wall and is hurt by his own blow. If it kills him he is thrown back as if hit from a point 4 m in
   front of him; otherwise he stops and stands for a while. */
void Character_TakeChargeWallDamage(Character *c) {
    float w;  /* ORIGINAL READS UNSET VALUE: f31 is stored to hit_from.w at 0x8004e7e8 and never written */
    if (!c->flags233.b1 && !CannotReact(c)) {           /* b1: dead */
        u16 impact;
        u8 deny_remap;
        int damage = ScaleForPlayer(c, c->GetAttackDamage(&impact, &deny_remap, c));
        bool dead = Character_ApplyDamage(c, damage, 0, 0) == 0;
        if (dead) {
            SoundSystem_PlayCharacterSound(c, CHAR_SOUND_DYING, -1);
            c->activity.End();
            float yaw = c->yaw;
            float cos_yaw = (float)cos(yaw);
            float sin_yaw = (float)sin(yaw);
            float right = 0.0f, up = 0.0f, forward = 4.0f;      /* turned by his heading */
            Vec4 hit_from;
            hit_from.Set(c->x + (right * cos_yaw + forward * sin_yaw), c->y + up, c->z + (right * -sin_yaw + forward * cos_yaw), w);
            Activities_StartImpactInAirAt(&c->activity, &hit_from);
        } else {
            Activity *act = &c->activity;
            act->End();
            Activities_StartStandWait270(act);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, flags_lo, Shared_ActivityData, flags.byte.lo) && AT(Activity, id, Shared_ActivityData, id));
SAME_LAYOUT(BattleStats, AT(BattleStats, remap, Shared_BattleStats, impact_level_remap) && AT(BattleStats, max_health, Shared_BattleStats, max_health) && AT(BattleStats, flags77, Shared_BattleStats, flags77) &&
    AT(BattleStats, p78, Shared_BattleStats, flags78) && AT(BattleStats, flags79, Shared_BattleStats, flags79));
SAME_LAYOUT(CombatManager, AT(CombatManager, battle_mode, Shared_CombatManager, battle_mode_b));
SAME_LAYOUT(Character, AT(Character, uid, Shared_Character, uid) && AT(Character, x, Shared_Character, pos.x) && AT(Character, y, Shared_Character, pos.y) &&
    AT(Character, z, Shared_Character, pos.z) && AT(Character, yaw, Shared_Character, yaw) && AT(Character, progress, Shared_Character, progress) &&
    AT(Character, power, Shared_Character, power) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, anim_id, Shared_Character, anim.clip_id) && AT(Character, flags233, Shared_Character, flags233) && AT(Character, flags234, Shared_Character, flags234) &&
    AT(Character, flags235, Shared_Character, flags235) && AT(Character, flags239, Shared_Character, flags239) && AT(Character, flags23a, Shared_Character, flags23a) &&
    AT(Character, activity, Shared_Character, activity) && AT(Character, state30c, Shared_Character, state30c) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, health_owner, Shared_Character, health.owner) && AT(Character, hp, Shared_Character, health.hp) && AT(Character, shield_strength, Shared_Character, health.shield_strength) &&
    AT(Character, health_mode, Shared_Character, health.mode) && AT(Character, last_hitter, Shared_Character, health.last_hitter) && AT(Character, combat_mgr, Shared_Character, combat_mgr) &&
    AT(Character, flags5d0, Shared_Character, flags5d0) && AT(Character, last_attacker, Shared_Character, last_attacker) && AT(Character, last_attacker_uid, Shared_Character, last_attacker_uid) &&
    AT(Character, weapon_kind, Shared_Character, weapon_kind));
