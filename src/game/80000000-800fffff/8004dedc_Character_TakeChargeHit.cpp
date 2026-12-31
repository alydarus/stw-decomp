/* 8004dedc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeChargeHit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Field names: flags_77, flags_79 (battlestats_generated.h); character_generated.h. */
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
/* as wide as the int field it is read from, and signed: the DOL tests it with cmpwi (0x8004c2ec, 0x8004e008) */
enum ActivityId { NO_ACTIVITY = -1, RADIAL_TWIN_SWORDS = ACTIVITY_POWER_ATTACK_RADIAL_TWIN };
struct Activity {
    Bits flags, flags_lo;
    char p2[6];
    ActivityId id;
    void End() { flags.b1 = 1; flags.b4 = 1; flags_lo.b3 = 1; }
};
/* Same kind of helper as IsPlayer(CharType) in the matched 80026a18: a test that takes an enum by value. That unrelated
   function needs it too (97.9 % with the test in place or with an int parameter). Here the test in place swaps r0 and r3
   (DOL: bonus r0, id r3 at 0x8004e004). */
static inline bool IsRadialTwinSwords(ActivityId id) { return id == RADIAL_TWIN_SWORDS; }
struct PlayerProgress { char p0[0x60]; float weapon_scale[6][3]; char pa8[8]; int weapon_tier[6]; };
struct PowerState { char p0[0x1c]; u8 power_active; };
struct BattleStats { char p0[0x40]; u16 remap[9]; short max_health; char p54[0x77 - 0x54]; u8 flags_77; char p78; Bits flags_79; };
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
struct Tuning { char p0[0x2d28]; float damageToPlayer, damageFromPlayer; };
extern Tuning D_803c2e54;
extern float sda_m7704;
extern "C" {
u16 battle_damage_table_damage(int table, int anim);  /* damage */
u16 battle_damage_table_impact(int table, int anim);  /* impact */
u8 battle_damage_table_deny(int table, int anim);  /* deny remap */
void SoundSystem_PlayCharacterSound(void *, int, int);
int Character_ApplyDamage(Character *, int, Character *, int);
u8 Character_TakeSimpleDamage(Character *, int, Character *);
void Activities_StartExplosiveDeath(Activity *, Character *, int, int);
u8 attacker_in_front_of(Character *, Character *, float);
void Character_notify_ai_of_hit(Character *, Character *, int);
void CountAttack__7TacticsFP9Character(BattleStats **, Character *);
void Character_StartImpactReaction(Character *, u16, Character *, Vec4 *, int);
void Character_TakeChargeHit(Character *, Character *, u16);
}
enum { NO_BONE = 0x23 };                /* the reaction starts from no bone in particular */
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
/* damage after the difficulty setting */
static inline int scaleByDifficulty(const Character *victim, const Character *attacker, int dmg) {
    if (victim->char_type == 0) return Round(sda_m7704 * (float)(int)((float)dmg * D_803c2e54.damageToPlayer + 0.5f));
    if (attacker && attacker->char_type == 0) {
        if (dmg >= 4000) return dmg;
        return (int)((float)dmg * D_803c2e54.damageFromPlayer + 0.5f);
    }
    return dmg;
}
/* Somebody who runs into others hits the victim. charge_impact: how it throws him (the rider of 8018e368 gives his charge_flags); it counts only if he can react.
   In order: protection, damage (difficulty; a Minotaur kills everybody but the hero), the types that take it their own way, guard, health, reaction. */
void Character_TakeChargeHit(Character *victim, Character *attacker, u16 charge_impact) {
    u16 impact;
    u8 deny_remap;
    Vec4 push;
    victim->last_hitter = attacker;
    victim->last_attacker = attacker;
    if (attacker) victim->last_attacker_uid = attacker->uid;
    if (victim->flags233.b1) return;                    /* dead */
    if (victim->state30c.b2) return;                    /* rolls or dodges */

    u16 table_damage = attacker->GetAttackDamage(&impact, &deny_remap, victim);
    if (deny_remap && victim->stats->flags_79.b2) deny_remap = 0;       /* FORCE_IMPACT_REMAP */
    u16 damage = scaleByDifficulty(victim, attacker, table_damage);
    if (attacker->char_type == CT_MINOTAUR && victim->char_type != CT_THE_SPARTAN) damage = victim->hp;

    if (victim->flags23a.b6) {                          /* turned to stone (80099e80, 800b5460) */
        Character_TakeSimpleDamage(victim, damage, attacker);
        return;
    }
    if ((victim->stats->flags_77 >> 4) & 3 && victim->flags239.b6) {    /* EXPLOSIVE and on fire */
        Activity *act = &victim->activity;
        act->End();
        Activities_StartExplosiveDeath(act, attacker, 1, 1);
        return;
    }
    if (victim->flags234.b0) {                          /* who is in the air stays there */
        u32 level = charge_impact & 0xf;
        if (level != IMPACT_IN_AIR && level != IMPACT_IN_AIR_BASH && level != IMPACT_IN_AIR_DEATH) charge_impact = IMPACT_IN_AIR;
    }
    push.x = 0.0f;
    push.y = 0.0f;
    push.z = 0.0f;
    if (victim->flags5d0.b1 && attacker_in_front_of(victim, attacker, 0.0f)) {
        /* he guards and faces the attacker: thrown, but no damage */
        if (victim->health_mode != BM_DEADMAN) {
            if (!CannotReact(victim)) impact = charge_impact;
            else impact = IMPACT_LEVEL_CALCULATE;       /* here: none */
        }
    } else {
        bool dead = Character_ApplyDamage(victim, damage, attacker, 0) == 0;
        if (dead) {
            SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_DYING, -1);
            impact = IMPACT_IN_AIR_DEATH;
            if (charge_impact & 0x30) impact = (charge_impact & 0x30) | IMPACT_IN_AIR_DEATH;    /* keeps _PHYSICS, _EXTRA_PHYSICS */
        } else if (!CannotReact(victim) && !(victim->flags5d0.b5 && (attacker_in_front_of(victim, attacker, 0.0f) || victim->flags5d0.b7))) {
            impact = charge_impact;
            Character_notify_ai_of_hit(victim, attacker, 0);
        } else if (!CannotReact(victim) && victim->flags5d0.b5 && (attacker_in_front_of(victim, attacker, 0.0f) || victim->flags5d0.b7)) {
            victim->flags235.b5 = 1;                    /* not interrupted (b5 from the front, b7 from behind too): 80024138 freezes his attack */
        }
        if (victim->state30c.b0) CountAttack__7TacticsFP9Character(&victim->stats, attacker);
        else SoundSystem_PlayCharacterSound(attacker, CHAR_SOUND_CHARGED_INTO_SOMEONE, -1);
    }
    /* IMPACT_LEVEL of battle.txt: the impact this type of character takes instead */
    if (!deny_remap && !victim->flags234.b0)
        impact = impact >= IMPACT_LEVEL_CALCULATE ? impact
               : victim->stats->remap[impact & 0xf] != (impact & 0xf) ? victim->stats->remap[impact & 0xf] : impact;
    if (impact != IMPACT_LEVEL_CALCULATE) Character_StartImpactReaction(victim, impact, attacker, &push, NO_BONE);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, flags_lo, Shared_ActivityData, flags.byte.lo) && AT(Activity, id, Shared_ActivityData, id));
SAME_LAYOUT(BattleStats, AT(BattleStats, remap, Shared_BattleStats, impact_level_remap) && AT(BattleStats, max_health, Shared_BattleStats, max_health) && AT(BattleStats, flags_77, Shared_BattleStats, flags77) &&
    AT(BattleStats, p78, Shared_BattleStats, flags78) && AT(BattleStats, flags_79, Shared_BattleStats, flags79));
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
