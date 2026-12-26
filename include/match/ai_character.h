/* ai_character.h - Character as the AI modules (801254a0 .. 80145xxx) use it: include/shared/character.h, and the attack table. */
/* Character fields used by the AI files that keep a local struct, with the code the names rest on (others: character_generated.h,
 * health_generated.h, battlestats_generated.h; Health starts at +0x310):
 * +0xbc progress, its +0x10 invisible_time (timers[2] of 80055720, 30 s set by Character_Invisible 80055c1c); +0x1a / +0x18 of power:
 *   power / max_power (801eda98); +0xa8 radius (8013e23c); +0x1e8 wall_normal (point of contact handed over by 80042f34, flags235.b2)
 * +0x224 ground_y (800431b0, 8009a1b8: height used for the y of a target); +0x24c / +0x24d flags24c / flags24d and +0x254 activity_id:
 *   the activity slot, its flags and its id (AIActivity below)
 * +0x320 dist_sq: to its own target (80129ac0); +0x328 impact_eta: time to the latest announced blow (8012a564)
 * +0x343 hit_count (raised by every hit, 8009f708), +0x344 counterstrike_hits: compared with MAX_MULLER_COUNT / COUNTERSTRIKE_HIT_COUNT (8012e49c, 8012f3d0)
 * +0x34c health_mode (Health.mode); +0x353 melee_limit: how many may attack it hand to hand, from member_count (800a1650, 80140e48);
 *   +0x355 shooter_count (8012bdcc); +0x428 token_count: attackers entered in the six melee places (80140e48)
 * +0x42c member_count: characters placed in its eight groups (800a13dc); +0x430 flags430 / +0x434 attacker_num_sum: sum of their
 *   EFFECTIVE_ATTACKER_NUM, b0 = at least IDEAL_MIN_ATTACKERS, b1 = twice that (80125968); +0x438 farthest_attacker: farthest of them (800a026c)
 * +0x43c next, +0x444 group, +0x445 slot: place in the target's groups (800a13dc, 800a2594); +0x44c flags44c (80138374)
 * +0x450 path (Path of 8008ad54), +0x4fb has_goal (800ed4c0; Path +0xab, set by 8008cd7c)
 * +0x520 crowd, +0x52c next_in_crowd: group of characters, 0x20 bytes {first, key, index, count, max_count, attackers from
 *   characters without / with a crowd at +0x10 / +0x12, target_crowd at +0x18} (80146550, 80129238, 80126404)
 * +0x564 ladder, +0x56c flags56c (80049a7c, 801d6424); +0x570 nearby / +0x580 nearby_count (801448c0);
 * +0x588 enemies / +0x590 enemy_dist2 / +0x598 enemy_count: nearest first (800543cc); +0x5c0 aim_target / +0x5c4 its uid (801d9f38)
 * +0x5cc loaded: an arrow is on the bow (800a6f90) */
#ifndef MATCH_AI_CHARACTER_H
#define MATCH_AI_CHARACTER_H

#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* the AI files were written with their own copies of these classes; the names stay for the module headers */
typedef Bits8 AIBits;
typedef BattleStats AIBattleStats;
typedef Health AIHealth;
typedef ActivityData AIActivity;
#define AIChar Character    /* a macro, because the headers also say "struct AIChar" */

/* one record of the attack table D_803a314c, 0x98 bytes, by battle table index (800e9124); filled by 800e8bf0, which sorts the ten
 * attacks by range and keeps the shortest and the longest */
typedef struct AIAttackTable {
    u8 ready;                           /* 0x00 set by 800e8bf0 */
    u8 count;                           /* 0x01 attacks the skeleton has clips for */
    u8 x2[2];
    f32 average_impact_time;            /* 0x04 */
    f32 slowest_attack;                 /* 0x08 the one with the longest impact_time */
    f32 drawn_impact_time;              /* 0x0c average of those with a chance; 0.7 if there are none */
    f32 average_range;                  /* 0x10 */
    f32 min_range;                      /* 0x14 */
    f32 max_range;                      /* 0x18 */
    s32 battle_table;                   /* 0x1c */
    u8 chance[10];                      /* 0x20 per cent (80143e74) */
    u16 flags[10];                      /* 0x2a by animation id - ANIM_ATTACK1 (8012a564) */
    u8 order[10];                       /* 0x3e from the longest range to the shortest (800e8bf0 takes order[0] as the greatest) */
    f32 range[10];                      /* 0x48 */
    f32 impact_time[10];                /* 0x70 seconds from the start to the hit */
} AIAttackTable;

#endif
