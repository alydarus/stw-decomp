/* combat_module.h - the common head of the AI combat modules (Block, Ranged, Dodge, ...), for C and C++ files.
 * Layout from the matched constructors 8012d234 / 8012d2e4: the Module base (vtable 8031cd00: +8..+0x18 handler
 * pointers, +0x1c the module index) and the combat-module base (vtable 8031ccf0: four constructor words at +0x28..+0x34,
 * +0x38 halfword, +0x3a byte = 1, +0x3c, +0x40). +0x3c holds the character the module deals with: MeleeModule
 * reads its flags234 and state30c (80142c18, 80145e44).
 * The manager's frame step 80164588 calls update_cb of every module, then run_cb of the module with the highest priority
 * (+0x38), and 800e7630 calls late_update_cb of every module at the end. release_cb runs before the modules are let go or
 * deleted (800e7584, 800e5550), reset_cb in the manager's reset 8016419c. module_index is the module's bit in the listeners
 * word of a message (801327b0). navigator and steering are the manager's own (+0x104, +0x108), passed on by 800e55f4. +0x2c is the character the module belongs to: its position, health
 * and activity are read through it (8012e9ec, 8012ec84, 8012f7b0). */
/* Own fields of the single modules, from +0x44 on, in the files that keep them in a local struct:
 * Block (8012d2e4): attacker / attacker_uid +0x44, block_time_left +0x4c and next_time +0x50 (8012e49c), next_bash_time +0x54 (8012f824),
 *   shield_time +0x58: time the shield activity has lasted, against bash_delay +0x5c (8012f3d0); until +0x60: the guard is kept through a
 *   hit until then (8012de54); last_guard_time +0x64 (8012d4b4); last_type4_arg5_time +0x68 (8012d744); state +0x6c: 0 idle, 1 waiting,
 *   2 guard up, 3 off (8012db84); attack_kind +0x70: argument of message 8 it answers, 11 none (8012e6ac)
 * Dodge (801304e8): until +0x44 and cooldown +0x48 (8013081c), saved_muller_count +0x4d (8013123c, 80131018),
 *   state +0x4e: 0 none, 1 ready, 2 dodging, 3 cooldown (80130bd8, 801313e8)
 * Ranged (8012c4a4): fire_delay +0x44, too_close +0x48 (8012cac8; 1 s after a blocked shot, 8012cc24)
 * Idle (801319f0): beaten_target / _uid +0x44: target that was found dead (801327b0), answered with ANIM_FIGHT_INTERVAL_1..4 in state 3,
 *   while state 2 plays ANIM_FIGHT_TAUNT_1..3 at the target (801334f0); state +0x4c, timer +0x50 from TAUNT_INTERVAL (80131e6c);
 *   taunt_activity +0x54: activity id the taunt started (801334f0, compared by 80133144); order +0x58: id of message 0x100000 (801327b0)
 * Positional (8013ec84): state +0x44 (8013ee14), order +0x4c: id of message 0x100000, melee_time +0x54, think_timer +0x58,
 *   flank_timer +0x5c (8013f990, 8013f270, 80140b84)
 * Tactical: tactical_module.h; from +0x84 on its subclasses:
 *   assassin (801391b4): forward_travel / back_travel: way of the leap or roll animations (80139788), delay / max_delay (80139e10),
 *     dodge_dir +0x96: 0 forward, 1 / 2 sideways, 3 back (80139788); the boss base 8013c7f8 (Crassus 801e0018, Power 801e3cec) adds marker +0xb0 and marker_pos +0x98: the place
 *     to go to (8013ce10), marker_radius +0xb8, state +0xa8, timer +0xac, state_priority +0xbc: becomes priority (8013c8f0)
 *   zombie (8013be08): attack_timer, turn_rate, heading, wanted_heading (8013c19c)
 *   Beowulf (8013a114): time, step, limit (8013a504) */
#ifndef MATCH_COMBAT_MODULE_H
#define MATCH_COMBAT_MODULE_H

#include "match/ai_character.h"

/* the object at +0x28 of a combat module: it holds the message ring of match/B/ringm.h at +8, so +0xd0 is the
 * ring's pending mask and +0xdd its live count; +0xd4 takes a request mask, +0xdd answers when +0xd0 has those bits
 * (80131ba8, 80133ee0, 8012c6f4); +0x118 is subtracted from timers (8012cac8); +0x12c, +0x134, +0x138 are mode
 * words (80137688, 8012ec84).  It is the combat manager of character +0x548: names of +0x118..+0x138 from
 * the AI modules spec (specs/AI_MODULES.md) (melee flag 0/1/2, script override, battle modes A/B) */
typedef struct CMControl {
    u8 x0[0xd0];
    s32 pending;
    s32 sub_mask;
    u8 xd8[5];
    u8 live;
    u8 xde[0x114 - 0xde];
    AIBits flags114;
    u8 x115[3];
    f32 frame_time;
    s32 melee_flag;
    u8 x120[0x12c - 0x120];
    s32 script_override;
    u8 x130[4];
    s32 battle_mode_a;
    s32 battle_mode_b;
} CMControl;

typedef struct CombatModule {
    const void *vtbl;
    s32 x4;
    const void *update_cb;
    const void *late_update_cb;
    const void *run_cb;
    const void *release_cb;
    const void *reset_cb;
    s32 module_index;
    s32 x20;
    s32 x24;
    CMControl *control;         /* 0x28 */
    AIChar *host;               /* 0x2c */
    void *navigator;
    void *steering;
    s16 priority;
    u8 x3a;
    AIChar *target;             /* 0x3c compared with and set to a character (80140970, 80142c18) */
    s32 x40;
} CombatModule;

/* the Shooting part (__dt__8ShootingFv 8012bdcc): the character shot at, whose byte +0x355 counts its shooters.
 * shotParam / useShotParam / timer as in 8012cb54: a given aim error instead of the computed one, and the time that must run out
 * before the shot (8012bf78) */
typedef struct Shooting {
    AIChar *target;
    AIChar *owner;
    s32 shots;
    f32 shotParam;
    f32 *timer;
    u8 x14, useShotParam, x16;
} Shooting;

#endif
