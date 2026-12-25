/* 8005331c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeFinishingHit */
/* Field names: flags_77, flags_79 (battlestats_generated.h); character_generated.h. */
//CPP
#include "match/ctx.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* as wide as the int field it is read from, and signed: the DOL tests it with cmpwi (0x8004c2ec, 0x80053408) */
enum ActivityId { ACT_NONE = -1, ACT_RAGE_STRIKE = 0xce };
struct Activity {
    Bits flags, flags_lo;
    char p2[6];
    ActivityId id;
    void End() { flags.b1 = 1; flags.b4 = 1; flags_lo.b3 = 1; }
};
/* Same kind of helper as IsPlayer(CharType) in the matched 80026a18: a test that takes an enum by value. That unrelated
   function needs it too (97.9 % with the test in place or with an int parameter). Here the test in place swaps r0 and r3
   (DOL: bonus r0, id r3 at 0x80053404). */
static inline bool IsRageStrike(ActivityId id) { return id == ACT_RAGE_STRIKE; }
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
extern "C" {
u16 battle_damage_table_damage(int table, int anim);  /* damage */
u16 battle_damage_table_impact(int table, int anim);  /* impact */
u8 battle_damage_table_deny(int table, int anim);  /* deny remap */
void Health_break_shield(BattleStats **, int);
void SoundSystem_PlayCharacterSound(void *, int, int);
void Character_SpawnShieldDebris(Character *, Character *);
int Character_ApplyDamage(Character *, int, Character *, int);
void Activities_StartSSCenteredVictim(Activity *, Character *);
void Character_RumbleShort(Character *);
void Character_SpawnHitEffects(Character *, Character *, u8, float);
void SoundSystem_PlayMeleeHitSounds(Character *, Character *);
int Character_TakeMeleeHit(Character *, Character *, void *);
u8 Character_TakeFinishingHit(Character *victim, Character *attacker);
}
/* inlined copy of 0x8004c1e0; this text is exact there too, but so is a plain compare, so 8004c1e0 does not prove the test */
inline u32 Character::GetAttackDamage(u16 *impact, u8 *deny_remap, Character *victim) {
    int anim = anim_id;
    u32 dmg;
    if (anim < 0x31 || anim > 0x6a) anim = 0x31;
    if (victim && (anim == 0x4b || anim == 0x40)) {
        dmg = victim->hp;
        *impact = 10;
        *deny_remap = 1;
    } else {
        dmg = battle_damage_table_damage(skeleton->damage_table, anim);
        *impact = battle_damage_table_impact(skeleton->damage_table, anim);
        *deny_remap = battle_damage_table_deny(skeleton->damage_table, anim);
        if (char_type == 0) {
            PlayerProgress *pr = progress;
            int weapon = weapon_kind;
            if (weapon >= 6) weapon = 0;
            u8 tier = pr->weapon_tier[weapon];
            if (tier >= 3) tier = 0;
            float scale = pr->weapon_scale[weapon][tier];
            short bonus = 0;
            if (power->power_active && IsRageStrike(activity.id)) {
                *deny_remap = 1;
                dmg = 0;
                *impact = 4;
                bonus = 100;
            }
            dmg = (int)(scale * (float)(int)(dmg + bonus));
        } else if (victim && combat_mgr && combat_mgr->battle_mode == 8) {
            dmg = victim->stats->max_health;
        }
    }
    return dmg;
}
/* attacker hits victim: 1 when the blow kills */
u8 Character_TakeFinishingHit(Character *victim, Character *attacker) {
    u16 impact;
    u8 deny_remap;
    u32 dmg = attacker->GetAttackDamage(&impact, &deny_remap, victim);
    u8 kill = 0, can_die = 1;
    if (dmg >= victim->hp) kill = 1;
    switch (victim->char_type) {
    case 9: case 0x2a: case 0x2e: case 0x2f: case 0x30: case 0x33: case 0x34: case 0x3f: case 0x48: case 0x4c:
        can_die = 0;
    }
    if (victim->flags234.b0) can_die = 0;
    if (kill && can_die) {
        if ((victim->flags5d0.b1 || victim->flags235.b4) && victim->stats->flags_79.b4) {
            if (victim->stats->flags_79.b4) {
                victim->shield_strength = victim->shield_strength - 4000;
                if (victim->shield_strength <= 0) {
                    Health_break_shield(&victim->stats, 0);
                    SoundSystem_PlayCharacterSound(victim->health_owner, 0x20, -1);
                }
            }
            Character_SpawnShieldDebris(victim, attacker);
        }
        Character_ApplyDamage(victim, dmg, attacker, 0);
        Activity *act = &victim->activity;
        act->End();
        Activities_StartSSCenteredVictim(act, attacker);
        Character_RumbleShort(attacker);
        Character_SpawnHitEffects(victim, attacker, kill, dmg);
        SoundSystem_PlayMeleeHitSounds(attacker, victim);
        return 1;
    }
    Character_TakeMeleeHit(victim, attacker, 0);
    return 0;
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
