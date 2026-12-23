/* melee_module.h - MeleeModule (constructor 80141be4, update 80142698, mode setter 80142738), a combat module
 * (combat_module.h). +0x44 is its mode (80142738 picks the request +0x38 from it), +0x30 the module it shares
 * the ring state with (its +0xb0 / +0xc8 are set by 80142bbc and 80142d04).  Field names +0x44..+0x84 from the AI
 * modules spec (state, attack / re-plan / aggression timers, return state, selection sub-state, walk position and
 * direction, chosen attack, best score, range of the chosen attack). */
#ifndef MATCH_MELEE_MODULE_H
#define MATCH_MELEE_MODULE_H

#include "match/combat_module.h"

typedef struct MeleeRing {
    u8 x0[0x74];
    AIBits x74;
    u8 x75[0xb0 - 0x75];
    f32 xb0;
    u8 xb4[0xc8 - 0xb4];
    u8 xc8;
} MeleeRing;

typedef struct MeleeModule {
    CombatModule base;
    s32 state;                  /* mode */
    f32 x48;
    f32 attack_timer;
    f32 replan_timer;
    f32 aggression_timer;
    f32 x58;
    f32 x5c;
    u8 x60[4];
    AIBits flags64;
    u8 x65[3];
    u32 return_state;
    u8 x6c[3];
    u8 x6f;
    u8 x70[4];
    s32 x74;
    u8 select_state;
    AIBits x79;
    s8 walk_pos;
    s8 chosen_attack;
    s32 walk_dir;
    f32 best_score;
    f32 attack_range;
    u8 x88[0x90 - 0x88];
    s32 x90;
} MeleeModule;

#endif
