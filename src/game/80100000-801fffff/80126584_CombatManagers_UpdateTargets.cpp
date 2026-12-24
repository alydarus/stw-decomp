/* 80126584 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateTargets__14CombatManagersFv */
//CPP
#include "match/ctx.h"

struct TargetModule;
/* a fighter in the list of all fighters */
struct Body {
    int x0;
    Body *next;
    char p8[0x104 - 8];
    TargetModule *targets;
};
struct CombatManagers {
    Body *first;
    void UpdateTargets();
};
extern "C" void TargetModule_update(TargetModule *);
extern "C" void TargetModule_update_goal(TargetModule *);
void CombatManagers::UpdateTargets() {
    Body *b;
    for (b = first; b; b = b->next) TargetModule_update(b->targets);
    for (b = first; b; b = b->next) TargetModule_update_goal(b->targets);
}
