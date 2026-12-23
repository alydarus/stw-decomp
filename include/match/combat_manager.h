/* combat_manager.h - CombatManager, the AI of one character (Character +0x548), and its message ring; for C and C++.
 * Offsets as in include/include/w6_types.h. Evidence in the DOL:
 * - +0x8 ring of ten 0x14-byte slots: posting ors the type into posted_types (+0xd0), raises live and moves write
 *   (801e2838, 801e47bc); a reader stores the types it takes in pump_mask and its own bit in pump_bit, and walks cursor
 *   from write to write (801e22b8, 801e50b0). A slot whose listeners already hold that bit is freed.
 * - +0xe0..+0xf8 the seven modules built by 800e55f4: every frame 80164588 runs the update handler of each, then the act
 *   handler of the one with the highest priority. ITPM in the module set names (game_enums.h) = the build order idle,
 *   tactical, positional, melee; B, D and R add block, dodge and ranged.
 * - +0x104 / +0x108 navigator and steering, passed to every module constructor by 800e55f4.
 * - active (+0x0): the first posts of 801e2a90 and 801e4a54 ask for it; 80164588 sets it to 2 after each frame. */
#ifndef MATCH_COMBAT_MANAGER_H
#define MATCH_COMBAT_MANAGER_H

#include "match/ai_character.h"

typedef struct MsgSlot {
    union { struct AIChar *sender; struct BlastEntity *blast; f32 range; f32 time; s32 value; u8 on; } arg;  /* what it carries depends on type */
    union { s32 kind; f32 range2; u8 on; } arg2;
    u8 is_free;
    u8 flag;
    u8 xa[2];
    s32 type;                   /* one bit */
    u32 listeners;              /* bits of the readers that have had it */
} MsgSlot;

typedef struct MsgRing {
    MsgSlot slot[10];
    u32 posted_types;           /* +0xd0 of the manager */
    u32 pump_mask;              /* +0xd4 */
    u32 pump_bit;               /* +0xd8 */
    s8 cursor;                  /* +0xdc */
    u8 live;                    /* +0xdd */
    s8 write;                   /* +0xde */
    u8 xd7;
} MsgRing;

typedef struct CombatManager {
    u8 active;
    u8 x1[7];
    MsgRing ring;
    struct CombatModule *mod_positional;    /* 0x0e0 */
    struct CombatModule *mod_idle;
    struct CombatModule *mod_tactical;
    struct CombatModule *mod_block;
    struct CombatModule *mod_dodge;
    struct CombatModule *mod_melee;
    struct CombatModule *mod_special;
    struct AIChar *owner;                   /* 0x0fc */
    s32 char_class;
    struct TargetModule *navigator;         /* 0x104 */
    struct SteeringHelper *steering;        /* 0x108 */
    void *ranged_helper;
    struct PowerTask *power_task;           /* 0x110 set by 801e3868 */
    AIBits flags114;
    u8 x115[3];
    f32 frame_time;                         /* 0x118 subtracted from timers (8012cac8, 801e1c5c) */
    s32 melee_flag;                         /* 0x11c 0 supporter, 1 melee attacker, 2 commanded */
    u8 x120[4];
    f32 time_in_flag;
    u8 x128[4];
    s32 script_override;                    /* 0x12c 0 none, 1 attack now, 2 hold */
    u8 x130[4];
    s32 battle_mode_a;                      /* 0x134 */
    s32 battle_mode_b;
    u8 x13c[4];
} CombatManager;

#endif
