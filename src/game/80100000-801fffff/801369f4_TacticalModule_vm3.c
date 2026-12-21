/* TacticalModule_vm3 @ 801369f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80136abc identifies fighter (+0x2c) and position (+0x14). GC 801374a0 uses the vector at +0x54. See w6_types.h for battle_mode_a. */
#include "match/ctx.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Fighter {
    char p0[0x14];
    Vec4 position;
} Fighter;

typedef struct CombatManager {
    char p0[0x134];
    s32 battle_mode_a;
} CombatManager;

typedef struct TacticalModule {
    char p0[0x28];
    CombatManager *manager;
    Fighter *fighter;
    char p30[0x54 - 0x30];
    Vec4 position;
} TacticalModule;

void fn_80137688(TacticalModule *);

void fn_801369f4(TacticalModule *module) {
    fn_80137688(module);
    if (module->manager->battle_mode_a == 1) {
        Fighter *fighter = module->fighter;
        module->position.x = fighter->position.x;
        module->position.y = fighter->position.y;
        module->position.z = fighter->position.z;
        module->position.w = fighter->position.w;
    }
}
