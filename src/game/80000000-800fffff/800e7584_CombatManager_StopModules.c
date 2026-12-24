/* CombatManager_StopModules @ 800e7584 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e759c and 800e75b4 read the navigator and steering callbacks without null checks on the modules. */
/* CombatManager in w6_types.h lists seven modules, navigator and steering. GC 800e5550 invokes the same +0x14 callbacks on the seven modules. */
#include "include/shared/combat_manager.h"
typedef struct CombatModule CombatModule;
struct CombatModule {
    char p0[0x14];
    void (*cb)(CombatModule *);
};

void CombatManager_StopModules(CombatManager *manager)
{
    int i;
    CombatModule *module = ((CombatModule *)manager->navigator);
    if (module->cb)
        module->cb(module);

    module = ((CombatModule *)manager->steering);
    if (module->cb)
        module->cb(module);

    for (i = 0; i < 7; i++) {
        module = manager->modules[i];
        if (module && module->cb)
            module->cb(module);
    }
    manager->flags128.b1 = 1;
    manager->active = 2;
}
