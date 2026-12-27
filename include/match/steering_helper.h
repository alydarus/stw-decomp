/* steering_helper.h - SteeringHelper (constructor 80134670: Module base 8031cd00 with the handlers 8013676c,
 * 8013674c, 8013672c and module index 0x1b, then vtable 8031cd10). +0x24 is the character it steers (its position is
 * copied at +0x30, +0x40 and +0x8c by the constructor), manager (+0x28) the combat manager (80134860 asks its active byte; 80134ec8
 * reads its owner) and navigator (+0x2c) the target module (80127174 and 8012b900 take it), as 800e53c8 passes them.
 * 80134890 is reached from the handler 8013672c; 80134860 / 80134e9c use the same fields.
 * Callback names and module_index as in combat_module.h (800e7584, 8016419c). Other names, by the code that uses them:
 * goal_pos and path_goal: the two points of 80136414, the first steered to directly, the second handed to the path (8008c880);
 * target: payload of message 2 (80134b18); look_target / look_time: turned to for that long (80134e9c, 8013622c);
 * direction: 1 / 2 / 3 = next octant up, down or the same (801385e8, 801377d8, read by 80139788);
 * step_length / last_length / radius: 8013622c, 80135100; near_dist: distance to the target that is close enough (80135100, 80135ffc);
 * goal_dist_sq: 80135100; walk_anim: ANIM_WALK_5 or ANIM_WALK_BACK_SCARED (80135ffc); state: 80135cc4, 80135e3c. */
#ifndef MATCH_STEERING_HELPER_H
#define MATCH_STEERING_HELPER_H

#include "match/ai_character.h"
#include "match/combat_manager.h"

typedef struct SHBits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } SHBits;

typedef struct SteeringHelper {
    const void *vtbl;
    s32 x4;
    const void *update_cb;
    const void *late_update_cb;
    const void *run_cb;
    const void *release_cb;
    const void *reset_cb;
    s32 module_index;
    s32 x20;
    AIChar *owner;              /* 0x24 */
    struct CombatManager *manager;  /* 0x28 */
    struct TargetModule *navigator; /* 0x2c */
    f32 goal_pos[4];
    f32 path_goal[4];
    AIChar *target;             /* 0x50 80136414 looks at its state before it walks */
    s32 unread_54;                      /* 0x54 only the constructor sets it, as unread_84 to unread_a4 */
    s8 pathfind_forced;         /* 0x58 by 80134860; 80135100 clears it when it takes a new path */
    u8 x59[3];
    void *look_target;          /* 0x5c an entity: 8004a71c passes a character, 800991d4 a blast */
    s32 direction;
    u8 x64;
    SHBits flags65;
    SHBits flags66;
    u8 x67;
    f32 step_length;
    f32 last_length;
    f32 radius;
    f32 near_dist;
    s32 move_mode;              /* 0x78 80135100 passes "is it 1" to 800ecdbc */
    f32 goal_dist_sq;
    f32 look_time;
    f32 unread_84;
    f32 unread_88;
    f32 unread_8c[4];
    f32 unread_9c;
    f32 unread_a0;
    f32 unread_a4;
    u8 xa8[4];
    s32 walk_anim;
    s32 state;
} SteeringHelper;

#endif
