/* shared/battle_stats.h - fight values of one character type, table 803c2e54: 0x84 bytes for each of the 87 types (8016d204 loops to 0x57; the attack tables have 85 rows), parsed from a text file:
 * the capitals are the keywords (their numbers in the parser in brackets). Not the 0x98-byte attack table 803a314c, which is indexed by Skeleton::battle_table (8004423c).
 * Bits of the last bytes: battle_stats_bits.h. */
#ifndef SHARED_BATTLE_STATS_H
#define SHARED_BATTLE_STATS_H
#include "include/shared/types.h"
typedef struct BattleStats {
    f32 outer_melee_dist;               /* 0x00 OUTER_MELEE_DIST (0x58) */
    f32 mass;                           /* 0x04 MASS (0x59) */
    f32 inv_mass;                       /* 0x08 MASS (0x59) */
    f32 z_target_speed;                 /* 0x0c Z_TARGET_SPEED (0x5b) */
    f32 target_angular_velocity;        /* 0x10 TARGET_ANGULAR_VELOCITY (0x5c) */
    f32 rump_vulnerability;             /* 0x14 RUMP_VULNERABILITY (0x5d) */
    f32 min_impact_time_diff;           /* 0x18 MIN_IMPACT_TIME_DIFF (0x5e) */
    f32 min_agression_dist;             /* 0x1c MIN_AGRESSION_DIST (0x5f) */
    f32 agression_dist_range;           /* 0x20 AGRESSION_DIST_RANGE (0x60) */
    f32 walk_start_delay;               /* 0x24 WALK_START_DELAY (0x61) */
    f32 locomotion_speed;               /* 0x28 LOCOMOTION_SPEED (0x62) */
    f32 attack_speed;                   /* 0x2c ATTACK_SPEED (0x63) */
    f32 block_danger_range_sq;          /* 0x30 BLOCK_DANGER_RANGE (0x72), squared by 8016e894 */
    f32 gore_cloud;                     /* 0x34 GORE_CLOUD (0x87) */
    f32 gore_spurt;                     /* 0x38 GORE_SPURT (0x86) */
    u8 gore_colour_r;                   /* 0x3c GORE_COLOUR (0x88) */
    u8 gore_colour_g;                   /* 0x3d GORE_COLOUR (0x88) */
    u8 gore_colour_b;                   /* 0x3e GORE_COLOUR (0x88) */
    u8 x3f;
    u16 impact_level_remap[9];          /* 0x40 IMPACT_LEVEL table, 9 entries (+0x40+2*level) */
    s16 max_health;                     /* 0x52 MAX_HEALTH (0x65) */
    s16 max_shield_strength;            /* 0x54 MAX_SHIELD_STRENGTH (0x66) */
    u8 death_drop_pickup_type;          /* 0x56 DEATH_DROP_PICKUP (0x85) */
    u8 death_drop_pickup_chance;        /* 0x57 DEATH_DROP_PICKUP (0x85) */
    u8 death_drop_pickup_count;         /* 0x58 DEATH_DROP_PICKUP (0x85) */
    u8 combat_module_set;               /* 0x59 COMBAT_MODULE_SET (0x57) */
    u8 attack_interval_time;            /* 0x5a ATTACK_INTERVAL_TIME (0x67) */
    u8 max_muller_count;                /* 0x5b MAX_MULLER_COUNT (0x68) */
    s8 mullered_block_count;            /* 0x5c MULLERED_BLOCK_COUNT (0x69) */
    u8 counterstrike_hit_count;         /* 0x5d COUNTERSTRIKE_HIT_COUNT (0x6a) */
    u8 counterstrike_action;            /* 0x5e COUNTERSTRIKE_ACTION (0x6b) */
    u8 taunt_interval;                  /* 0x5f TAUNT_INTERVAL (0x6c) */
    s8 block_skill;                     /* 0x60 BLOCK_SKILL (0x6d) */
    s8 totally_mullered_block_count;    /* 0x61 TOTALLY_MULLERED_BLOCK_COUNT (0x6e) */
    s8 block_up_time;                   /* 0x62 BLOCK_UP_TIME (0x6f) */
    s8 arrow_block_skill;               /* 0x63 ARROW_BLOCK_SKILL (0x70) */
    u8 arrow_dodge_skill;               /* 0x64 ARROW_DODGE_SKILL (0x71) */
    u8 default_battle_mode;             /* 0x65 DEFAULT_BATTLE_MODE (0x73) */
    u8 dodge_skill;                     /* 0x66 DODGE_SKILL (0x74) */
    u8 missile_skill;                   /* 0x67 MISSILE_SKILL (0x75) */
    u8 missile_damage;                  /* 0x68 MISSILE_DAMAGE (0x76) */
    u8 missile_defence;                 /* 0x69 MISSILE_DEFENCE (0x77) */
    s8 missile_rof;                     /* 0x6a MISSILE_ROF (0x7e) longest wait between two shots in tenths of a second (8012cc24) */
    u8 armour_value;                    /* 0x6b ARMOUR_VALUE (0x78) */
    u8 flanking_type;                   /* 0x6c FLANKING_TYPE (0x79) */
    u8 secondary_flanking_type;         /* 0x6d SECONDARY_FLANKING_TYPE (0x7a) */
    u8 battle_priority;                 /* 0x6e BATTLE_PRIORITY (0x7b) */
    u8 commander_level;                 /* 0x6f COMMANDER_LEVEL (0x7c) */
    s8 surrounding_skill;               /* 0x70 SURROUNDING_SKILL (0x7d) 50 minus the value in the file (8016e894) */
    u8 preferred_pos_ref;               /* 0x71 PREFERRED_POS_REF (0x7f) */
    u8 prefered_time_in_melee;          /* 0x72 PREFERED_TIME_IN_MELEE (0x80) */
    u8 ideal_min_attackers;             /* 0x73 IDEAL_MIN_ATTACKERS (0x81) */
    s8 effective_attacker_num;          /* 0x74 EFFECTIVE_ATTACKER_NUM (0x82) */
    u8 attack_checks_per_frame;         /* 0x75 ATTACK_SELECTION_NUM_FRAMES (0x83) 9 minus the value in the file (8016e894): the number of attacks looked at in one frame (8014411c) */
    u8 experience;                      /* 0x76 EXPERIENCE (0x84) */
    Bits8 flags77;                      /* 0x77 bit-field byte */
    Bits8 flags78;                      /* 0x78 bit-field byte */
    Bits8 flags79;                      /* 0x79 bit-field byte */
    Bits8 flags7a;                      /* 0x7a bit-field byte */
    Bits8 flags7b;                      /* 0x7b bit-field byte */
    f32 character_scale;                /* 0x7c CHARACTER_SCALE (0xac) */
    u16 keyword_count;                  /* 0x80 number of keywords parsed */
    Bits8 flags82;                      /* 0x82 0x40 SHIELD_REMOVED, 0x80 second word of CHARACTER_SCALE: random size, 0.95 to 1.05 times (8008e874) */
    u8 x83;
} BattleStats;                      /* 0x84 bytes */
#endif
