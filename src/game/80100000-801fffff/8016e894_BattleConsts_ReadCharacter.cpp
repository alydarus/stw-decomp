/* 8016e894 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleConsts_ReadCharacter */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
/* the keywords of the file; the names are those of the table at 0x80325770 */
enum Keyword {
    COMBAT_MODULE_SET = 0x57, OUTER_MELEE_DIST = 0x58, MASS = 0x59, MASS_RECIPROCAL = 0x5a,
    Z_TARGET_SPEED = 0x5b, TARGET_ANGULAR_VELOCITY = 0x5c, RUMP_VULNERABILITY = 0x5d,
    MIN_IMPACT_TIME_DIFF = 0x5e, MIN_AGRESSION_DIST = 0x5f, AGRESSION_DIST_RANGE = 0x60,
    WALK_START_DELAY = 0x61, LOCOMOTION_SPEED = 0x62, ATTACK_SPEED = 0x63,
    MULTIPLE_ATTACKER_INTERVAL_TIME_FACTOR = 0x64, MAX_HEALTH = 0x65, MAX_SHIELD_STRENGTH = 0x66,
    ATTACK_INTERVAL_TIME = 0x67, MAX_MULLER_COUNT = 0x68, MULLERED_BLOCK_COUNT = 0x69,
    COUNTERSTRIKE_HIT_COUNT = 0x6a, COUNTERSTRIKE_ACTION = 0x6b, TAUNT_INTERVAL = 0x6c, BLOCK_SKILL = 0x6d,
    TOTALLY_MULLERED_BLOCK_COUNT = 0x6e, BLOCK_UP_TIME = 0x6f, ARROW_BLOCK_SKILL = 0x70,
    ARROW_DODGE_SKILL = 0x71, BLOCK_DANGER_RANGE = 0x72, DEFAULT_BATTLE_MODE = 0x73, DODGE_SKILL = 0x74,
    MISSILE_SKILL = 0x75, MISSILE_DAMAGE = 0x76, MISSILE_DEFENCE = 0x77, ARMOUR_VALUE = 0x78,
    FLANKING_TYPE = 0x79, SECONDARY_FLANKING_TYPE = 0x7a, BATTLE_PRIORITY = 0x7b, COMMANDER_LEVEL = 0x7c,
    SURROUNDING_SKILL = 0x7d, MISSILE_ROF = 0x7e, PREFERRED_POS_REF = 0x7f, PREFERED_TIME_IN_MELEE = 0x80,
    IDEAL_MIN_ATTACKERS = 0x81, EFFECTIVE_ATTACKER_NUM = 0x82, ATTACK_SELECTION_NUM_FRAMES = 0x83,
    EXPERIENCE = 0x84, DEATH_DROP_PICKUP = 0x85, GORE_SPURT = 0x86, GORE_CLOUD = 0x87, GORE_COLOUR = 0x88,
    IMPACT_LEVEL = 0x89, UNINTERRUPTIBLE_ATTACKS = 0x8a, UNBLOCKABLE_ATTACKS = 0x8b, QUICK_RETALIATE = 0x8c,
    INSTANT_COLLISION = 0x8d, RUN_WHEN_BEHIND = 0x8e, MELEE_CONSTANTLY = 0x8f, FIRE_FATAL = 0x90,
    FIRE_RESISTANT = 0x91, EXPLOSIVE = 0x92, HEAD_SHOT_FATAL = 0x93, ARROWS_PASS_THROUGH = 0x94,
    SUSCEPTIBLE_TO_FRIENDLY_PROJECTILES = 0x95, REMAP_POWER_IMPACTS = 0x96, DODGE_IS_UNTARGETTABLE = 0x97,
    INSTANT_RETRAGETTING_TO_ATTACKERS = 0x98, FORCE_IMPACT_REMAP = 0x99, MELEE_WHEN_OPONENT_BLOCKS = 0x9a,
    BREAKABLE_SHIELD = 0x9b, BLOCK_DURING_ATTACK_BUILD_UP = 0x9c, SHIELD_REMOVED = 0x9d,
    ALLOW_OUT_OF_RANGE_ATTACKS = 0x9e, CAN_BASH = 0x9f, CAN_KICK = 0xa0, BLOCK_WHEN_ATTACK_FROM_BEHIND = 0xa1,
    ROLLS_IF_ON_FIRE = 0xa2, ATTACK_IMMEDIATELY = 0xa3, FATAL_HITS_BEHEAD_VICTIM = 0xa4, BOSS = 0xa5,
    CAN_BE_GIBBED = 0xa6, CAN_BE_BEHEADED = 0xa7, BLOCK_STOPS_ARROWS = 0xa8, TURN_WHEN_ENEMY_ROLLS = 0xa9,
    HAMMER_SAVVY = 0xaa, CAN_BE_HIT_ON_GROUND = 0xab, CHARACTER_SCALE = 0xac, DUPLICATE_FROM_CHARACTER = 0xad,
    DUPLICATE_ATTACKS_FROM_CHARACTER = 0xae, DUPLICATE_IMPACTS_FROM_CHARACTER = 0xaf, WEAPON_DAMAGE = 0xb0,
    ATTACK_PROBABILITY = 0xb1, ATTACK_INFO = 0xb2, PICKUP_VALUE = 0xb3, ATTACK_RAGE_ADDITION = 0xb4,
    MAX_HEALTH_FOR_PICKUPS = 0xb5, STANDARD_PICKUP_DROP_DURATION = 0xb6, ASSERT_ON_LOAD = 0xb7,
    VERSION = 0xb8, CHARACTER = 0xba, END_OF_CHARACTER = 0xbb,
};
/* what the battle constants file says about one kind of character */
struct Character {
    float outerMeleeDist;
    float mass;
    float massReciprocal;
    float zTargetSpeed;
    float targetAngularVelocity;
    float rumpVulnerability;
    float minImpactTimeDiff;
    float minAgressionDist;
    float agressionDistRange;
    float walkStartDelay;
    float locomotionSpeed;
    float attackSpeed;
    float blockDangerRangeSq;
    float goreCloud;
    float goreSpurt;
    u8 goreRed;
    u8 goreGreen;
    u8 goreBlue;
    char p3f[0x1];
    u16 impactLevel[9];
    short maxHealth;
    short maxShieldStrength;
    u8 deathDropPickup;
    u8 deathDropChance;
    u8 deathDropCount;
    u8 combatModuleSet;
    u8 attackIntervalTime;
    u8 maxMullerCount;
    u8 mulleredBlockCount;
    u8 counterstrikeHitCount;
    u8 counterstrikeAction;
    u8 tauntInterval;
    u8 blockSkill;
    u8 totallyMulleredBlockCount;
    u8 blockUpTime;
    u8 arrowBlockSkill;
    u8 arrowDodgeSkill;
    u8 defaultBattleMode;
    u8 dodgeSkill;
    u8 missileSkill;
    u8 missileDamage;
    u8 missileDefence;
    u8 missileIntervalTenths;
    u8 armourValue;
    u8 flankingType;
    u8 secondaryFlankingType;
    u8 battlePriority;
    u8 commanderLevel;
    u8 surroundingSkill;
    u8 preferredPosRef;
    u8 preferedTimeInMelee;
    u8 idealMinAttackers;
    u8 effectiveAttackerNum;
    u8 attackChecksPerFrame;
    u8 experience;
    u8 unblockableAttacks : 2;
    u8 explosive : 2;
    u8 uninterruptibleAttacks : 2;
    u8 quickRetaliate : 1;
    u8 instantCollision : 1;
    u8 runWhenBehind : 1;
    u8 meleeConstantly : 1;
    u8 fireFatal : 1;
    u8 fireResistant : 1;
    u8 headShotFatal : 1;
    u8 arrowsPassThrough : 1;
    u8 susceptibleToFriendlyProjectiles : 1;
    u8 remapPowerImpacts : 1;
    u8 dodgeIsUntargettable : 1;
    u8 instantRetragettingToAttackers : 1;
    u8 forceImpactRemap : 1;
    u8 meleeWhenOponentBlocks : 1;
    u8 breakableShield : 1;
    u8 blockDuringAttackBuildUp : 1;
    u8 allowOutOfRangeAttacks : 1;
    u8 canBash : 1;
    u8 canKick : 1;
    u8 blockWhenAttackFromBehind : 1;
    u8 rollsIfOnFire : 1;
    u8 attackImmediately : 1;
    u8 fatalHitsBeheadVictim : 1;
    u8 boss : 1;
    u8 canBeGibbed : 1;
    u8 canBeBeheaded : 1;
    u8 blockStopsArrows : 1;
    u8 turnWhenEnemyRolls : 1;
    u8 hammerSavvy : 1;
    u8 canBeHitOnGround : 1;
    u8 : 4;
    float characterScale;
    u16 valuesRead;
    u8 randomScale : 1;
    u8 shieldRemoved : 1;
    u8 : 6;
    char p83[0x1];
};
/* how often a kind of character chooses each of its first ten attacks */
struct Attacks {
    char p0[2];
    u8 wasSet;
    char p3[0x1d];
    u8 probability[10];
    u16 info[10];    /* 2: never chosen, 4: kept from the first load */
    char p3e[0x98 - 0x3e];
    /* an attack with probability 0 is never chosen */
    void SetProbability(int i, u8 value) {
        probability[i] = value;
        wasSet = 1;
        if (value == 0) info[i] |= 2;
    }
};
/* a list of names with their numbers */
struct NameTable { int x0; };
struct File {
    char p0[8];
    char *end;
    char pc[4];
    char *last;
    char *at;
    char p18[4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual u8 Fill();
    char Get() {
        if (at == end && !Fill()) return -1;
        return *at++;
    }
};
extern "C" {
extern Character D_803c2e54[];
extern Attacks D_803a314c[];
extern NameTable sda_m6b90;    /* attacks */
extern NameTable sda_m6b98;    /* constants */
extern NameTable sda_m6ba0;    /* ways of flanking */
extern bool D_804790f8;         /* the last word ended its line */
float BattleParser_ReadFloat(void *, File *, u8, u8 *);
int BattleParser_ReadInt(void *, File *, u8, u8 *);
char *BattleParser_ReadWord(void *, File *, u8, u8 *);
int BattleParser_ReadKeyword(void *, File *, u8, u8 *);
int NameHashTable_Find(NameTable *, char *);
Character *BattleStats_Assign(Character *, const Character *);
void battle_damage_table_set(int, int, u16, int, int);
u16 battle_damage_table_damage(int, int);
int battle_damage_table_impact(int, int);
int battle_damage_table_deny(int, int);
void BattleConsts_ReadCharacter(Character *c, short kind, File *file);
}
static inline float ReadFloat(File *file) { return BattleParser_ReadFloat(D_803c2e54, file, 1, 0); }
static inline int ReadInt(File *file) { return BattleParser_ReadInt(D_803c2e54, file, 1, 0); }
static inline char *ReadWord(File *file) { return BattleParser_ReadWord(D_803c2e54, file, 1, 0); }
static inline int ReadConstant(File *file) { return NameHashTable_Find(&sda_m6b98, ReadWord(file)); }
static inline Attacks *AttacksOf(int kind) { return &D_803a314c[kind]; }
static const int FirstAttack = 0x31, AttackCount = 57, KindsWithAttacks = 0x55;
/* reads the values of one character up to the end of its part of the file */
void BattleConsts_ReadCharacter(Character *c, short kind, File *file) {
    do {
        switch (BattleParser_ReadKeyword(D_803c2e54, file, 1, 0)) {
        case END_OF_CHARACTER:
            return;
        case DUPLICATE_FROM_CHARACTER: {
            u16 other = ReadConstant(file);
            BattleStats_Assign(c, &D_803c2e54[other]);
            break;
        }
        case DUPLICATE_ATTACKS_FROM_CHARACTER: {
            u16 other = ReadConstant(file);
            if (kind < KindsWithAttacks) {
                s8 i;
                for (i = 0; i < AttackCount; i++) {
                    int attack = i + FirstAttack;
                    u16 damage = battle_damage_table_damage(other, attack);
                    int impact = battle_damage_table_impact(other, attack);
                    int denied = battle_damage_table_deny(other, attack);
                    battle_damage_table_set(kind, attack, damage, impact, denied);
                }
                Attacks *from = AttacksOf(other);
                for (i = 0; i < 10; i++) {
                    D_803a314c[kind].SetProbability(i, from->probability[i]);
                    if ((D_803a314c[kind].info[i] & 4) == 4) D_803a314c[kind].info[i] = from->info[i] | 4;
                    else D_803a314c[kind].info[i] = from->info[i] & ~4;
                }
            }
            break;
        }
        case DUPLICATE_IMPACTS_FROM_CHARACTER: {
            int i;
            /* ORIGINAL FAULT: copies the row onto itself; the name behind the keyword is never read. */
            u16 *from = D_803c2e54[(u16)kind].impactLevel;
            for (i = 0; i < 9; i++) c->impactLevel[i] = from[i];
            break;
        }
        case WEAPON_DAMAGE: {
            if (kind < KindsWithAttacks) {
                u16 attack = NameHashTable_Find(&sda_m6b90, ReadWord(file));
                int damage = ReadInt(file);
                u8 found;
                int impact;
                int denied;
                found = 0;
                impact = NameHashTable_Find(&sda_m6b98, BattleParser_ReadWord(D_803c2e54, file, 0, &found));
                if (found) {
                    denied = (u8)((u16)ReadConstant(file) != 0);
                } else {
                    impact = 9;
                    denied = 0;
                }
                if ((int)attack == 0) {
                    int i;
                    for (i = 0; i < AttackCount; i++) battle_damage_table_set(kind, i + FirstAttack, damage, impact, denied);
                } else {
                    battle_damage_table_set(kind, attack, damage, impact, denied);
                }
            }
            break;
        }
        case ATTACK_PROBABILITY: {
            if (kind < KindsWithAttacks) {
                u16 attack = NameHashTable_Find(&sda_m6b90, ReadWord(file));
                u8 v = ReadInt(file);
                Attacks *d = &D_803a314c[kind];
                d->probability[(s8)(attack - FirstAttack)] = v;
                d->wasSet = 1;
                if (v == 0) D_803a314c[kind].info[(s8)(attack - FirstAttack)] |= 2;
            }
            break;
        }
        case ATTACK_INFO: {
            if (kind < KindsWithAttacks) {
                u16 attack = NameHashTable_Find(&sda_m6b90, ReadWord(file));
                int flags = ReadConstant(file);
                D_803a314c[kind].info[(s8)(attack - FirstAttack)] |= flags;
            }
            break;
        }
        case COMBAT_MODULE_SET: {
            c->combatModuleSet = ReadConstant(file);
            c->valuesRead++;
            break;
        }
        case OUTER_MELEE_DIST: {
            c->outerMeleeDist = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case MASS: {
            c->mass = ReadFloat(file);
            c->massReciprocal = 1.0f / c->mass;
            c->valuesRead++;
            break;
        }
        case Z_TARGET_SPEED: {
            c->zTargetSpeed = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case TARGET_ANGULAR_VELOCITY: {
            c->targetAngularVelocity = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case RUMP_VULNERABILITY: {
            c->rumpVulnerability = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case MIN_IMPACT_TIME_DIFF: {
            c->minImpactTimeDiff = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case MIN_AGRESSION_DIST: {
            c->minAgressionDist = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case AGRESSION_DIST_RANGE: {
            c->agressionDistRange = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case WALK_START_DELAY: {
            c->walkStartDelay = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case LOCOMOTION_SPEED: {
            c->locomotionSpeed = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case ATTACK_SPEED: {
            c->attackSpeed = ReadFloat(file);
            c->valuesRead++;
            break;
        }
        case MAX_HEALTH: {
            c->maxHealth = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case MAX_SHIELD_STRENGTH: {
            c->maxShieldStrength = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case ATTACK_INTERVAL_TIME: {
            c->attackIntervalTime = (char)(int)(10.0f * ReadFloat(file));
            c->valuesRead++;
            break;
        }
        case MAX_MULLER_COUNT: {
            c->maxMullerCount = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case MULLERED_BLOCK_COUNT: {
            c->mulleredBlockCount = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case COUNTERSTRIKE_HIT_COUNT: {
            c->counterstrikeHitCount = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case COUNTERSTRIKE_ACTION: {
            c->valuesRead++;
            c->counterstrikeAction = ReadConstant(file);
            break;
        }
        case TAUNT_INTERVAL: {
            c->tauntInterval = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case BLOCK_SKILL: {
            c->blockSkill = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case TOTALLY_MULLERED_BLOCK_COUNT: {
            c->totallyMulleredBlockCount = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case BLOCK_UP_TIME: {
            c->blockUpTime = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case ARROW_BLOCK_SKILL: {
            c->arrowBlockSkill = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case ARROW_DODGE_SKILL: {
            c->arrowDodgeSkill = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case BLOCK_DANGER_RANGE: {
            c->blockDangerRangeSq = ReadFloat(file);
            c->blockDangerRangeSq = c->blockDangerRangeSq * c->blockDangerRangeSq;
            c->valuesRead++;
            break;
        }
        case DEFAULT_BATTLE_MODE: {
            c->defaultBattleMode = ReadConstant(file);
            c->valuesRead++;
            break;
        }
        case DODGE_SKILL: {
            c->dodgeSkill = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case MISSILE_SKILL: {
            c->missileSkill = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case MISSILE_DAMAGE: {
            c->missileDamage = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case MISSILE_DEFENCE: {
            c->missileDefence = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case ARMOUR_VALUE: {
            c->armourValue = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case FLANKING_TYPE: {
            c->flankingType = NameHashTable_Find(&sda_m6ba0, ReadWord(file));
            c->valuesRead++;
            break;
        }
        case SECONDARY_FLANKING_TYPE: {
            c->secondaryFlankingType = NameHashTable_Find(&sda_m6ba0, ReadWord(file));
            c->secondaryFlankingType = c->secondaryFlankingType | 0x80;
            c->valuesRead++;
            break;
        }
        case BATTLE_PRIORITY: {
            c->battlePriority = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case COMMANDER_LEVEL: {
            c->commanderLevel = ReadConstant(file);
            c->valuesRead++;
            break;
        }
        case SURROUNDING_SKILL: {
            c->surroundingSkill = 50 - ReadInt(file);
            c->valuesRead++;
            break;
        }
        case MISSILE_ROF: {
            c->missileIntervalTenths = (char)(int)(10.0f * ReadFloat(file));
            c->valuesRead++;
            break;
        }
        case PREFERRED_POS_REF: {
            c->preferredPosRef = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case PREFERED_TIME_IN_MELEE: {
            c->preferedTimeInMelee = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case IDEAL_MIN_ATTACKERS: {
            c->idealMinAttackers = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case EFFECTIVE_ATTACKER_NUM: {
            c->effectiveAttackerNum = ReadInt(file);
            c->valuesRead++;
            break;
        }
        case ATTACK_SELECTION_NUM_FRAMES: {
            c->valuesRead++;
            c->attackChecksPerFrame = 9 - ReadInt(file);
            if (c->attackChecksPerFrame < 1) c->attackChecksPerFrame = 1;
            else if (c->attackChecksPerFrame > 8) c->attackChecksPerFrame = 8;
            break;
        }
        case EXPERIENCE: {
            c->valuesRead++;
            c->experience = ReadInt(file);
            break;
        }
        case DEATH_DROP_PICKUP: {
            u8 value;
            u8 ok;
            c->valuesRead++;
            value = ReadConstant(file);
            c->deathDropPickup = value;
            ok = 0;
            value = BattleParser_ReadInt(D_803c2e54, file, 0, &ok);
            c->deathDropChance = value;
            if (ok == 0) {
                c->deathDropChance = 100;
            } else {
                value = BattleParser_ReadInt(D_803c2e54, file, 0, &ok);
                c->deathDropCount = value;
                if (ok == 0) c->deathDropCount = 10;
            }
            break;
        }
        case GORE_SPURT: {
            c->valuesRead++;
            c->goreSpurt = ReadFloat(file);
            break;
        }
        case GORE_CLOUD: {
            c->valuesRead++;
            c->goreCloud = ReadFloat(file);
            break;
        }
        case GORE_COLOUR: {
            u8 red;
            u8 green;
            u8 blue;
            c->valuesRead++;
            red = BattleParser_ReadInt(D_803c2e54, file, 1, 0);
            green = BattleParser_ReadInt(D_803c2e54, file, 1, 0);
            blue = BattleParser_ReadInt(D_803c2e54, file, 1, 0);
            c->goreRed = red;
            c->goreGreen = green;
            c->goreBlue = blue;
            break;
        }
        case IMPACT_LEVEL: {
            int surface;
            short level;
            surface = ReadConstant(file);
            level = ReadConstant(file);
            c->impactLevel[(u16)surface] = level;
            break;
        }
        case UNINTERRUPTIBLE_ATTACKS: {
            c->valuesRead++;
            c->uninterruptibleAttacks = ReadConstant(file);
            break;
        }
        case UNBLOCKABLE_ATTACKS: {
            c->valuesRead++;
            c->unblockableAttacks = ReadConstant(file);
            break;
        }
        case QUICK_RETALIATE: {
            c->valuesRead++;
            c->quickRetaliate = ReadConstant(file);
            break;
        }
        case INSTANT_COLLISION: {
            c->valuesRead++;
            c->instantCollision = ReadConstant(file);
            break;
        }
        case RUN_WHEN_BEHIND: {
            c->valuesRead++;
            c->runWhenBehind = ReadConstant(file);
            break;
        }
        case MELEE_CONSTANTLY: {
            c->valuesRead++;
            c->meleeConstantly = ReadConstant(file);
            break;
        }
        case FIRE_FATAL: {
            c->valuesRead++;
            c->fireFatal = ReadConstant(file);
            break;
        }
        case FIRE_RESISTANT: {
            c->valuesRead++;
            c->fireResistant = ReadConstant(file);
            break;
        }
        case EXPLOSIVE: {
            c->valuesRead++;
            c->explosive = ReadConstant(file);
            break;
        }
        case HEAD_SHOT_FATAL: {
            c->valuesRead++;
            c->headShotFatal = ReadConstant(file);
            break;
        }
        case ARROWS_PASS_THROUGH: {
            c->valuesRead++;
            c->arrowsPassThrough = ReadConstant(file);
            break;
        }
        case SUSCEPTIBLE_TO_FRIENDLY_PROJECTILES: {
            c->valuesRead++;
            c->susceptibleToFriendlyProjectiles = ReadConstant(file);
            break;
        }
        case REMAP_POWER_IMPACTS: {
            c->valuesRead++;
            c->remapPowerImpacts = ReadConstant(file);
            break;
        }
        case DODGE_IS_UNTARGETTABLE: {
            c->valuesRead++;
            c->dodgeIsUntargettable = ReadConstant(file);
            break;
        }
        case INSTANT_RETRAGETTING_TO_ATTACKERS: {
            c->valuesRead++;
            c->instantRetragettingToAttackers = ReadConstant(file);
            break;
        }
        case FORCE_IMPACT_REMAP: {
            c->valuesRead++;
            c->forceImpactRemap = ReadConstant(file);
            break;
        }
        case ALLOW_OUT_OF_RANGE_ATTACKS: {
            c->valuesRead++;
            c->allowOutOfRangeAttacks = ReadConstant(file);
            break;
        }
        case CAN_BASH: {
            c->valuesRead++;
            c->canBash = ReadConstant(file);
            break;
        }
        case CAN_KICK: {
            c->valuesRead++;
            c->canKick = ReadConstant(file);
            break;
        }
        case BLOCK_WHEN_ATTACK_FROM_BEHIND: {
            c->valuesRead++;
            c->blockWhenAttackFromBehind = ReadConstant(file);
            break;
        }
        case ROLLS_IF_ON_FIRE: {
            c->valuesRead++;
            c->rollsIfOnFire = ReadConstant(file);
            break;
        }
        case ATTACK_IMMEDIATELY: {
            c->valuesRead++;
            c->attackImmediately = ReadConstant(file);
            break;
        }
        case FATAL_HITS_BEHEAD_VICTIM: {
            c->valuesRead++;
            c->fatalHitsBeheadVictim = ReadConstant(file);
            break;
        }
        case BOSS: {
            c->valuesRead++;
            c->boss = ReadConstant(file);
            break;
        }
        case CAN_BE_GIBBED: {
            c->valuesRead++;
            c->canBeGibbed = ReadConstant(file);
            break;
        }
        case CAN_BE_BEHEADED: {
            c->valuesRead++;
            c->canBeBeheaded = ReadConstant(file);
            break;
        }
        case BLOCK_STOPS_ARROWS: {
            c->valuesRead++;
            c->blockStopsArrows = ReadConstant(file);
            break;
        }
        case TURN_WHEN_ENEMY_ROLLS: {
            c->valuesRead++;
            c->turnWhenEnemyRolls = ReadConstant(file);
            break;
        }
        case HAMMER_SAVVY: {
            c->valuesRead++;
            c->hammerSavvy = ReadConstant(file);
            break;
        }
        case CAN_BE_HIT_ON_GROUND: {
            c->valuesRead++;
            c->canBeHitOnGround = ReadConstant(file);
            break;
        }
        case MELEE_WHEN_OPONENT_BLOCKS: {
            c->valuesRead++;
            c->meleeWhenOponentBlocks = ReadConstant(file);
            break;
        }
        case BREAKABLE_SHIELD: {
            c->valuesRead++;
            c->breakableShield = ReadConstant(file);
            break;
        }
        case BLOCK_DURING_ATTACK_BUILD_UP: {
            c->valuesRead++;
            c->blockDuringAttackBuildUp = ReadConstant(file);
            break;
        }
        case CHARACTER_SCALE: {
            c->valuesRead++;
            c->characterScale = ReadFloat(file);
            c->randomScale = ReadConstant(file);
            break;
        }
        case SHIELD_REMOVED: {
            c->valuesRead++;
            c->shieldRemoved = ReadConstant(file);
            break;
        }
        }
        if (!D_804790f8) {
            while (file->at != file->last && file->Get() != '\n') {}
        }
    } while (file->at != file->last);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, outerMeleeDist, Shared_BattleStats, outer_melee_dist) && AT(Character, mass, Shared_BattleStats, mass) && AT(Character, massReciprocal, Shared_BattleStats, inv_mass) &&
    AT(Character, zTargetSpeed, Shared_BattleStats, z_target_speed) && AT(Character, targetAngularVelocity, Shared_BattleStats, target_angular_velocity) && AT(Character, rumpVulnerability, Shared_BattleStats, rump_vulnerability) &&
    AT(Character, minImpactTimeDiff, Shared_BattleStats, min_impact_time_diff) && AT(Character, minAgressionDist, Shared_BattleStats, min_agression_dist) && AT(Character, agressionDistRange, Shared_BattleStats, agression_dist_range) &&
    AT(Character, walkStartDelay, Shared_BattleStats, walk_start_delay) && AT(Character, locomotionSpeed, Shared_BattleStats, locomotion_speed) && AT(Character, attackSpeed, Shared_BattleStats, attack_speed) &&
    AT(Character, blockDangerRangeSq, Shared_BattleStats, block_danger_range_sq) && AT(Character, goreCloud, Shared_BattleStats, gore_cloud) && AT(Character, goreSpurt, Shared_BattleStats, gore_spurt) &&
    AT(Character, goreRed, Shared_BattleStats, gore_colour_r) && AT(Character, goreGreen, Shared_BattleStats, gore_colour_g) && AT(Character, goreBlue, Shared_BattleStats, gore_colour_b) &&
    AT(Character, impactLevel, Shared_BattleStats, impact_level_remap) && AT(Character, maxHealth, Shared_BattleStats, max_health) && AT(Character, maxShieldStrength, Shared_BattleStats, max_shield_strength) &&
    AT(Character, deathDropPickup, Shared_BattleStats, death_drop_pickup_type) && AT(Character, deathDropChance, Shared_BattleStats, death_drop_pickup_chance) && AT(Character, deathDropCount, Shared_BattleStats, death_drop_pickup_count) &&
    AT(Character, combatModuleSet, Shared_BattleStats, combat_module_set) && AT(Character, attackIntervalTime, Shared_BattleStats, attack_interval_time) && AT(Character, maxMullerCount, Shared_BattleStats, max_muller_count) &&
    AT(Character, mulleredBlockCount, Shared_BattleStats, mullered_block_count) && AT(Character, counterstrikeHitCount, Shared_BattleStats, counterstrike_hit_count) && AT(Character, counterstrikeAction, Shared_BattleStats, counterstrike_action) &&
    AT(Character, tauntInterval, Shared_BattleStats, taunt_interval) && AT(Character, blockSkill, Shared_BattleStats, block_skill) && AT(Character, totallyMulleredBlockCount, Shared_BattleStats, totally_mullered_block_count) &&
    AT(Character, blockUpTime, Shared_BattleStats, block_up_time) && AT(Character, arrowBlockSkill, Shared_BattleStats, arrow_block_skill) && AT(Character, arrowDodgeSkill, Shared_BattleStats, arrow_dodge_skill) &&
    AT(Character, defaultBattleMode, Shared_BattleStats, default_battle_mode) && AT(Character, dodgeSkill, Shared_BattleStats, dodge_skill) && AT(Character, missileSkill, Shared_BattleStats, missile_skill) &&
    AT(Character, missileDamage, Shared_BattleStats, missile_damage) && AT(Character, missileDefence, Shared_BattleStats, missile_defence) && AT(Character, missileIntervalTenths, Shared_BattleStats, missile_interval_tenths) &&
    AT(Character, armourValue, Shared_BattleStats, armour_value) && AT(Character, flankingType, Shared_BattleStats, flanking_type) && AT(Character, secondaryFlankingType, Shared_BattleStats, secondary_flanking_type) &&
    AT(Character, battlePriority, Shared_BattleStats, battle_priority) && AT(Character, commanderLevel, Shared_BattleStats, commander_level) && AT(Character, surroundingSkill, Shared_BattleStats, surrounding_skill) &&
    AT(Character, preferredPosRef, Shared_BattleStats, preferred_pos_ref) && AT(Character, preferedTimeInMelee, Shared_BattleStats, prefered_time_in_melee) && AT(Character, idealMinAttackers, Shared_BattleStats, ideal_min_attackers) &&
    AT(Character, effectiveAttackerNum, Shared_BattleStats, effective_attacker_num) && AT(Character, attackChecksPerFrame, Shared_BattleStats, attack_checks_per_frame) && AT(Character, experience, Shared_BattleStats, experience) &&
    AFTER(Character, experience, Shared_BattleStats, flags77) && AT(Character, characterScale, Shared_BattleStats, character_scale) && AT(Character, valuesRead, Shared_BattleStats, keyword_count) &&
    AFTER(Character, valuesRead, Shared_BattleStats, flags82) && sizeof(Character) == sizeof(Shared_BattleStats));
