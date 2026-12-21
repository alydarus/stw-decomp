/* TacticalModule_mode @ 80137688 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80136abc identifies the target, moves and manager pointers. GC 801374a0 dispatches on mode at +0x78.
   CombatManager.script_override and battle_mode_a follow w6_types.h. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0x12c];
    int script_override;
    char p130[4];
    int battle_mode_a;
} CombatManager;

typedef struct Moves {
    char p0[0x65];
    u8 b65_80 : 1, rest : 7;
} Moves;

typedef struct TacticalModule {
    char p0[0x28];
    CombatManager *manager;
    char p2c[8];
    Moves *moves;
    char p38[4];
    struct Target *target;
    char p40[0x78 - 0x40];
    int mode;
    u8 b7c_80 : 1, b7c_40 : 1, rest : 6;
} TacticalModule;

void fn_80137688(TacticalModule *module) {
    if (!module->target || !module->b7c_80) {
        module->mode = 0;
        return;
    }
    if (module->moves->b65_80) {
        module->mode = 4;
        return;
    }
    if (module->manager->battle_mode_a == 1) {
        module->mode = 5;
        return;
    }
    if (module->manager->script_override != 0) {
        if (module->mode == 3) {
            return;
        }
        module->mode = 3;
        module->b7c_40 = 1;
        return;
    }
    if (module->mode == 3) {
        module->b7c_40 = 1;
    }
    module->mode = 1;
}
