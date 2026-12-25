/* target_module.h - TargetModule, the part of a character's behaviour that picks and keeps its opponent
 * (vtable 80323488 over the Module base 8031cd00; destructor 801254a0 __dt__12TargetModuleFv, constructor
 * 80125414, reset 801254f4; reached from Body+0x104 in 80126584 UpdateTargets__8BodyListFv).
 * Named fields from the matched sources: owner +0x24 (80127128), target, oldTargetTime, oldTarget, oldTargetId,
 * wantedId (8012aa80). The bit flags are MWCC bit-fields, b0 = 0x80 ... b7 = 0x01.
 * Further names, by the code that sets or reads them:
 * - run_cb: called once a frame for the navigator (80126584 and 8012b9b4 -> 801265e4); release_cb: before the manager lets
 *   go of its modules (800e7584, 800e52e8); reset_cb: the manager's reset 8016419c. update_cb / late_update_cb as in combat_module.h;
 * - module_index: 1 << it is the module's bit in a message's listeners (801271a0); manager = the combat manager (800e53c8);
 * - prev_target: the target before the last change (80125968, 80126404), target_change: 2 taken, 1 dropped (same places);
 * - announced_target: payload of message 2, "new target" (801271a0); scan_timer: 1.0 s between target scans (80128ea0, 80129394);
 * - order_flags as in 80127128: b0 an attack activity runs, b2 / b3 / b4 orders waiting (801265e4, 8012aa80, 8012b900);
 * - target_vel: smoothed movement of the target (80129dd4), target_pos: where it is, at the height of the ground below it (8012ab24), goal_pos: target_pos, plus target_vel times the
 *   time to the impact when aim_mode is 2 (80129c44); goal_dist_sq: squared distance to goal_pos (80129ac0);
 * - named_target / _uid: the character that mode 2 protects (it attacks who threatens him: 801283a0, 801288a8) and mode 3 attacks
 *   (800344bc), looked up by its id (801265e4, 80128000);
 * - candidates: the list mode 6 may choose from (8012b0ac, 8012b22c, 80128ea0);
 * - wanted_check_count, wanted_force: arguments kept by 8012aa80 for 8012ab24 (check_count of 8012b22c; change at once);
 * - target_crowd: the group whose members modes 4 and 5 attack (80129238, 8012af04);
 * - mode / saved_mode: 8012b848, 8012b8c4, 8012b900; attack, attack_impact_time, attack_range_sq: animation id, impact time and squared
 *   range of the attack to start (8012fac0, 80139788, 8012a564);
 * - target_frames: updates since the target was changed (801265e4, 8012ab24); interest_timer, acquire_time: 80125968, 80127bf0;
 * - octants: 8012a0bc. */
#ifndef MATCH_TARGET_MODULE_H
#define MATCH_TARGET_MODULE_H

#include "match/ai_character.h"

typedef struct TargetModule {
    const void *vtbl;
    s32 x4;
    const void *update_cb;
    const void *late_update_cb;
    const void *run_cb;
    const void *release_cb;
    const void *reset_cb;
    s32 module_index;
    s32 x20;
    AIChar *owner;         /* 0x24 */
    struct CombatManager *manager;
    AIChar *target;        /* 0x2c */
    s32 prev_target;
    s32 announced_target;
    f32 scan_timer;
    AIBits order_flags;
    u8 x3d[3];
    s32 target_change;
    f32 target_vel_x;
    f32 target_vel_y;
    f32 target_vel_z;
    s32 x50;
    f32 target_pos[4];
    f32 goal_pos[4];
    AIBits flags74;
    AIBits flags75;
    u8 x76[2];
    f32 goal_dist_sq;
    f32 oldTargetTime;          /* 0x7c */
    AIChar *named_target;       /* 0x80 */
    s32 named_target_uid;
    AIChar *oldTarget;     /* 0x88 */
    s32 oldTargetId;            /* 0x8c */
    AIChar **candidates;
    u32 candidate_count;
    u32 wantedId;               /* 0x98 */
    u8 wanted_check_count;
    u8 wanted_force;
    u8 x9e[2];
    s32 target_crowd;
    u32 mode;
    s32 saved_mode;
    s32 attack;
    f32 attack_impact_time;
    f32 attack_range_sq;
    s32 target_frames;
    f32 interest_timer;
    f32 acquire_time;
    u8 targetOctant, directionOctant, ownerOctant, octantDistance;    /* 0xc4 */
    u8 aim_mode;                /* 0xc8 compared unsigned: cmplwi in 80142bbc, 80142d04 */
    s8 default_aim_mode;
} TargetModule;

#endif
