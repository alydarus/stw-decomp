/* melee_module.h - MeleeModule (constructor 80141be4, update 80142698, mode setter 80142738), a combat module
 * (combat_module.h). +0x44 is its mode (80142738 picks the request +0x38 from it); it gives the time and the way of the
 * attack to the target module (base.navigator, 80142bbc and 80142d04). Field names +0x44..+0x84 from the AI
 * modules spec (state, attack / re-plan / aggression timers, return state, selection sub-state, walk position and
 * direction, chosen attack, best score, range of the chosen attack), the others by the code named behind them. */
#ifndef MATCH_MELEE_MODULE_H
#define MATCH_MELEE_MODULE_H

#include "match/combat_module.h"
#include "match/target_module.h"

typedef struct MeleeModule {
    CombatModule base;
    s32 state;                  /* mode */
    f32 attack_lead;            /* 0x48 the attack starts when attack_timer is down to it (80142c18, 80142d60) */
    f32 attack_timer;
    f32 replan_timer;
    f32 aggression_timer;
    u8 x58[0x60 - 0x58];
    s32 x60;                    /* set to 0 in 80142f44 and 80143060, never read */
    AIBits flags64;
    AIBits flags65;             /* 0x65 b0: do what script_override says (80143d3c) */
    u8 x66[2];
    u32 return_state;
    s8 bash_octant;             /* 0x6c 8: any (80142e18) */
    u8 blocked;                 /* 0x6d attacks blocked in a row, */
    u8 block_limit;             /* 0x6e and how many until it does something about it (80143060) */
    u8 last_attack;             /* 0x6f 80144a10 */
    u8 accept;                  /* 0x70 80144338 */
    u8 x71[3];
    s32 fixed_walk_dir;         /* 0x74 0: choose by the distance (80144b90); only ever 0 (80141be4) */
    u8 select_state;
    AIBits flags79;
    u8 walk_pos;
    u8 chosen_attack;
    s32 walk_dir;
    f32 best_score;
    f32 attack_range;
    f32 attack_impact_time;     /* 0x88 80144c2c */
    s8 rolled_attack;           /* 0x8c 9: none (80143e74) */
    u8 x8d[3];
    s32 launched_attack;        /* 0x90 animation id (80144a10) */
} MeleeModule;

#endif
