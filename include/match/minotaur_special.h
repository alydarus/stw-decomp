/* minotaur_special.h - the special combat module of the Minotaur, for C and C++: GrabModule (8018c4e8, limits 8018c688) with the charge
 * of 8023f830 on top. The head is the CombatModule of combat_module.h with the shared Character.
 * step (+0x128) as 8023f830 walks it: 0 and 5 choose, 1..4 a charge through the arena, 6..9 a charge near the victim, 10 only the grab. */
#ifndef MATCH_MINOTAUR_SPECIAL_H
#define MATCH_MINOTAUR_SPECIAL_H

#include "include/shared/character.h"
#include "include/shared/combat_manager.h"
#include "match/steering_helper.h"

typedef struct MinotaurSpecial {
    const void *vtbl;
    int x4;
    const void *callbacks[5];
    int module_index;               /* 0x1c */
    int alt_id;
    int x24;
    CombatManager *manager;         /* 0x28 */
    Character *owner;               /* 0x2c */
    struct TargetModule *navigator;
    SteeringHelper *steering;       /* 0x34 */
    s16 priority;                   /* 0x38 */
    u8 x3a;
    Character *target;              /* 0x3c */
    int x40;
    char p44[0xf8 - 0x44];
    Character *victim;              /* 0xf8 */
    int victim_id;
    Character *last_victim;
    f32 max_distance;
    f32 cooldown;                   /* 0x108 */
    f32 range2;
    f32 timer;                      /* 0x110 */
    Bits8 grab_flags;
    s8 grab_limit, edge_limit, grab_count, edge_count;    /* 0x115 */
    s8 player_notes, type4_count;
    int mode;                       /* 0x11c (8018d4f4) */
    f32 next_charge;                /* 0x120 no new charge near the victim before this time (80241658, 80240d68) */
    f32 reach;                      /* 0x124 how far the victim may be, in cells of the grid (80240d68) */
    int step;                       /* 0x128 */
    u8 charges;                     /* 0x12c charges near the victim so far; after more than two step 1 may follow (8023f830) */
    u8 side;                        /* 0x12d which way he runs: 1 or 2 along z, 4 or 8 along x (8023fa7c) */
    u8 next_side;                   /* 0x12e */
    Bits8 flags;                    /* 0x12f b0 the next run is planned (8023ffd0) */
} MinotaurSpecial;                  /* 0x130 bytes */

#endif
