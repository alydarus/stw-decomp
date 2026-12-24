/* CombatManager_StopTacticalModules @ 800e7630  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager in w6_types.h lists seven module pointers at +0xe0. GC 800e55f4 builds them and 800e7f14 sets up the callback at +0xc. */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"

typedef struct CombatModule CombatModule;
struct CombatModule {
    char p0[0xc];
    void (*cb)(CombatModule *);
};


void CombatManager_StopTacticalModules(CombatManager *manager)
{
    s32 i;
    for (i = 0; i < 7; i++) {
        CombatModule *module = manager->modules[i];
        if (module && module->cb)
            module->cb(module);
    }
}
