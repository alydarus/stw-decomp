/* CombatManager_DeleteModules @ 800e5550 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
#include "include/shared/combat_manager.h"
struct CombatModule { virtual ~CombatModule(); char p[0x14 - 4]; void (*cb)(CombatModule *); };
extern "C" void CombatManager_DeleteModules(CombatManager *o) {
    int i;
    for (i = 0; i < 7; i++) {
        if (o->modules[i]) {
            if (o->modules[i]->cb) o->modules[i]->cb(o->modules[i]);
            delete o->modules[i];
        }
    }
    for (i = 0; i < 7; i++) o->modules[i] = 0;
}
