/* combat_module.h - the common head of the AI combat modules (Block, Ranged, Dodge, ...), for C and C++ files.
 * Layout from the matched constructors 8012d234 / 8012d2e4: the Module base (vtable 8031cd00: +8..+0x18 handler
 * pointers, +0x1c the module index: 0 positional .. 5 melee, 16 and up the special ones) and the combat-module base (vtable 8031ccf0: manager, character, navigator and steering at +0x28..+0x34,
 * +0x38 halfword, +0x3a byte = 1, +0x3c, +0x40). +0x3c holds the character the module deals with: MeleeModule
 * reads its flags234 and state30c (80142c18, 80145e44).
 * The manager's frame step 80164588 calls update_cb of every module, then run_cb of the module with the highest priority
 * (+0x38), and 800e7630 calls late_update_cb of every module at the end. release_cb runs before the modules are let go or
 * deleted (800e7584, 800e5550), reset_cb in the manager's reset 8016419c. module_index is the module's bit in the listeners
 * word of a message (801327b0). alt_id: 800e78bc and 801e329c accept a module whose module_index or alt_id is the one they look for
 * (801e3868 sets 3 = block). navigator and steering are the manager's own (+0x104, +0x108), passed on by 800e55f4.
 * +0x2c is the character the module belongs to: its position, health
 * and activity are read through it (8012e9ec, 8012ec84, 8012f7b0). */
/* Own fields of the single modules, from +0x44 on, in the files that keep them in a local struct:
 * Block (8012d2e4): attacker / attacker_uid +0x44, block_time_left +0x4c and next_time +0x50 (8012e49c), next_bash_time +0x54 (8012f824),
 *   shield_time +0x58: time the shield activity has lasted, against bash_delay +0x5c (8012f3d0); until +0x60: the guard is kept through a
 *   hit until then (8012de54); last_guard_time +0x64 (8012d4b4); last_type4_arg5_time +0x68 (8012d744); state +0x6c: 0 idle, 1 waiting,
 *   2 guard up, 3 off (8012db84); attack_kind +0x70: argument of message 8 it answers, 11 none (8012e6ac)
 * Dodge (801304e8): until +0x44 and cooldown +0x48 (8013081c), saved_hit_count +0x4d (8013123c, 80131018),
 *   state +0x4e: 0 none, 1 ready, 2 dodging, 3 cooldown (80130bd8, 801313e8)
 * Ranged (8012c4a4): fire_delay +0x44, too_close +0x48 (8012cac8; 1 s after a blocked shot, 8012cc24)
 * Idle (801319f0): beaten_target / _uid +0x44: target that was found dead (801327b0), answered with ANIM_FIGHT_INTERVAL_1..4 in state 3,
 *   while state 2 plays ANIM_FIGHT_TAUNT_1..3 at the target (801334f0); state +0x4c, timer +0x50 from TAUNT_INTERVAL (80131e6c);
 *   taunt_activity +0x54: activity id the taunt started (801334f0, compared by 80133144); order +0x58: id of message 0x100000 (801327b0)
 * Positional (8013ec84): PositionalModule below
 * Tactical: tactical_module.h; from +0x84 on its subclasses:
 *   assassin (801391b4): forward_travel / back_travel: way of the leap or roll animations (80139788), delay / max_delay (80139e10),
 *     dodge_dir +0x96: 0 forward, 1 / 2 sideways, 3 back (80139788); the boss base 8013c7f8 (Crassus 801e0018, Power 801e3cec) adds goal +0xb0 and goal_pos +0x98: the
 *     entity to walk to and where it stood when the walk began (8013ce10), goal_radius +0xb8, state +0xa8, timer +0xac, state_priority +0xbc: becomes priority (8013c8f0)
 *   zombie (8013be08): attack_timer, turn_rate, heading, wanted_heading (8013c19c)
 *   Beowulf (8013a114): time, step, limit (8013a504) */
#ifndef MATCH_COMBAT_MODULE_H
#define MATCH_COMBAT_MODULE_H

#include "match/ai_character.h"
#include "match/combat_manager.h"

typedef struct CombatModule {
    const void *vtbl;
    s32 x4;
    const void *update_cb;
    const void *late_update_cb;
    const void *run_cb;
    const void *release_cb;
    const void *reset_cb;
    s32 module_index;           /* 0x1c */
    s32 alt_id;                 /* 0x20 */
    s32 x24;
    CombatManager *manager;     /* 0x28 */
    AIChar *host;               /* 0x2c */
    struct TargetModule *navigator;     /* 0x30 */
    struct SteeringHelper *steering;    /* 0x34 */
    s16 priority;               /* 0x38 */
    u8 unread_3a;                       /* 0x3a set to 1 by every constructor, no code reads it */
    AIChar *target;             /* 0x3c compared with and set to a character (80140970, 80142c18) */
    s32 x40;
} CombatModule;

/* PositionalModule (constructor 8013ec84, 0x68 bytes): walks round the target, asks for a place in the melee and flanks */
typedef struct PositionalModule {
    CombatModule base;
    s32 state;                  /* 0x44 8013ee14 */
    AIBits flags48;
    AIBits flags49;
    u8 x4a[2];
    s32 order;                  /* 0x4c id of message 0x100000 (8013f990) */
    u8 sent_flanking;           /* 0x50 flanking type of the last message 0x10 (80140b84) */
    u8 flanking;                /* 0x51 and the one wanted */
    u8 x52[2];
    f32 melee_time;             /* 0x54 */
    f32 think_timer;            /* 0x58 8013f270 */
    f32 flank_timer;            /* 0x5c 80140b84 */
    f32 x60;
    f32 x64;
} PositionalModule;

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
