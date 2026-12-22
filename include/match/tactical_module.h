/* tactical_module.h - TacticalModule (constructor 800e7f14, destructor 801369b8 __dt__14TacticalModuleFv,
 * reset 801368c4), a combat module (combat_module.h). +0x54 keeps a copy of the host position (801369f4),
 * +0x78 the mode chosen by 80137688. */
#ifndef MATCH_TACTICAL_MODULE_H
#define MATCH_TACTICAL_MODULE_H

#include "match/combat_module.h"

typedef struct TacticalModule {
    CombatModule base;
    u8 x44[0x54 - 0x44];
    f32 x54[4];
    s32 x64;
    f32 x68;
    f32 x6c;
    f32 x70;
    f32 x74;
    s32 x78;
    AIBits x7c;
    s8 x7d;
    s8 x7e;
    u8 x7f;
    s8 x80;
} TacticalModule;

#endif
