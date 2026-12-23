/* combat_module.h - the common head of the AI combat modules (Block, Ranged, Dodge, ...), for C and C++ files.
 * Layout from the matched constructors 8012d234 / 8012d2e4: the Module base (vtable 8031cd00: +8..+0x18 handler
 * pointers, +0x1c the id of the module: 0 positional .. 5 melee, 16 and up the special ones) and the combat-module base
 * (vtable 8031ccf0: manager, character, navigator and steering as 800e55f4 passes them, +0x38 priority, +0x3a byte = 1,
 * +0x3c, +0x40). 80164588 calls +0x8 of every module each frame, then +0x10 of the module with the highest priority;
 * 800e5550 and 800e7584 call +0x14 when the modules are taken down or stopped. alt_id: 800e78bc and 801e329c accept a
 * module whose id or alt_id is the one they look for (801e3868 sets 3 = block). +0x3c holds the character the module deals with: MeleeModule
 * reads its flags234 and state30c (80142c18, 80145e44). +0x2c is the character the module belongs to: its position, health
 * and activity are read through it (8012e9ec, 8012ec84, 8012f7b0). */
#ifndef MATCH_COMBAT_MODULE_H
#define MATCH_COMBAT_MODULE_H

#include "match/ai_character.h"
#include "match/combat_manager.h"

typedef struct CombatModule {
    const void *vtbl;
    s32 x4;
    const void *update;         /* 0x08 */
    const void *xc;
    const void *act;            /* 0x10 */
    const void *stop;           /* 0x14 */
    const void *x18;
    s32 id;                     /* 0x1c */
    s32 alt_id;                 /* 0x20 */
    s32 x24;
    CombatManager *manager;     /* 0x28 */
    AIChar *host;               /* 0x2c */
    struct TargetModule *navigator;     /* 0x30 */
    struct SteeringHelper *steering;    /* 0x34 */
    s16 priority;               /* 0x38 */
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
