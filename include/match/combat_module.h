/* combat_module.h - the common head of the AI combat modules (Block, Ranged, Dodge, ...), for C and C++ files.
 * Layout from the matched constructors 8012d234 / 8012d2e4: the Module base (vtable 8031cd00: +8..+0x18 handler
 * pointers, +0x1c their count) and the combat-module base (vtable 8031ccf0: four constructor words at +0x28..+0x34,
 * +0x38 halfword, +0x3a byte = 1, +0x3c, +0x40). +0x3c holds the character the module deals with: MeleeModule
 * reads its flags234 and state30c (80142c18, 80145e44). +0x2c is the character the module belongs to: its position, health
 * and activity are read through it (8012e9ec, 8012ec84, 8012f7b0). */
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
    AIBits x114;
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
    const void *x8;
    const void *xc;
    const void *x10;
    const void *x14;
    const void *x18;
    s32 x1c;
    s32 x20;
    s32 x24;
    CMControl *control;         /* 0x28 */
    AIChar *host;               /* 0x2c */
    void *x30;
    void *x34;
    s16 x38;
    u8 x3a;
    AIChar *target;             /* 0x3c compared with and set to a character (80140970, 80142c18) */
    s32 x40;
} CombatModule;

/* the Shooting part (__dt__8ShootingFv 8012bdcc): the character shot at, whose byte +0x355 counts its shooters */
typedef struct Shooting {
    AIChar *target;
    AIChar *owner;
    s32 shots;
    f32 xc;
    s32 x10;
    u8 x14, x15, x16;
} Shooting;

#endif
