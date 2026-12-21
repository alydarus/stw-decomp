/* FUN_80133ee0 @ 80133ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80133f44 consumes the queue at +8. See w6_types.h for CombatManager and GC 80136abc for the module state at +0x38. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0xd0];
    u32 posted_types;
    u32 pump_mask;
    char pd8[5];
    u8 ring_live;
} CombatManager;

typedef struct Module {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0x38 - 0x2c];
    s16 state;
} Module;

void fn_80133f44(Module *);

void fn_80133ee0(Module *module) {
    CombatManager *manager = module->manager;
    u8 live;

    manager->pump_mask = 2;
    if (manager->posted_types & 2) {
        live = manager->ring_live;
    } else {
        live = 0;
    }
    if ((s8)live != 0) {
        fn_80133f44(module);
    }
    module->state = 1;
}
