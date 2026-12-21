/* RangedModule_update @ 8012c6f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager in w6_types.h gives the mask and live count. GC 8012c770 sets the target on message 2, 8012cac8 writes the +0x38 module state (see 80136abc). */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0xd0];
    u32 posted_types;
    u32 pump_mask;
    char pd8[5];
    u8 ring_live;
} CombatManager;

typedef struct RangedModule {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0x38 - 0x2c];
    s16 state;
    char p3a[2];
    struct Character *target;
} RangedModule;

void fn_8012c770(RangedModule *);
void fn_8012cac8(RangedModule *);

void fn_8012c6f4(RangedModule *module) {
    CombatManager *manager = module->manager;
    u8 live;

    manager->pump_mask = 6;
    if (manager->posted_types & 6) {
        live = manager->ring_live;
    } else {
        live = 0;
    }
    if ((s8)live != 0) {
        fn_8012c770(module);
    }
    if (module->target == NULL) {
        module->state = 0;
        return;
    }
    fn_8012cac8(module);
}
