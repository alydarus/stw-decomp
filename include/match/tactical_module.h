/* tactical_module.h - TacticalModule (constructor 800e7f14, destructor 801369b8 __dt__14TacticalModuleFv,
 * reset 801368c4), a combat module (combat_module.h).
 * goal_offset: place to stand, relative to the navigator's target_pos (801377d8, 801385e8); in mode 5 a copy of the host position
 * (801369f4). mode: chosen by 80137688. surrounding_countdown, wanted_group: 801384cc. group_dist: distance set on the target's group
 * for the first in line (801384cc, message 0x20 in 80136abc). leash_dist_sq: (1.2 * longest attack range, at least 4)^2 (801368c4,
 * tested by 80138374). max_dist: upper limit of the distance, changed by message 0x4000000 (80136abc, 8013773c, 801385e8).
 * move_timer: time to the next choice of place (80137460, 801374a0). next_group / ring_slot: octant to go to next and slot number in
 * it (801385e8). flank_type: payload of message 0x10 (80136abc, 80137a28). */
#ifndef MATCH_TACTICAL_MODULE_H
#define MATCH_TACTICAL_MODULE_H

#include "match/combat_module.h"

typedef struct TacticalModule {
    CombatModule base;
    u8 x44[0x54 - 0x44];
    f32 goal_offset[4];
    s32 surrounding_countdown;
    f32 group_dist;
    f32 leash_dist_sq;
    f32 max_dist;
    f32 move_timer;
    s32 mode;
    AIBits flags7c;
    s8 wanted_group;
    s8 next_group;
    u8 ring_slot;
    s8 flank_type;
    u8 ally_octant;             /* payload of message 0x80000 (80136abc, 80137a28) */
} TacticalModule;

#endif
